/*
 * XREFs of PiDqObjectManagerEnumerateAndRegisterQuery
 * Callers:
 *     PiDqQuerySerializeActionQueue
 * Callees:
 *     __security_check_cookie
 *     _PnpStringFromGuid
 *     _wcsicmp
 *     ConstraintEval
 *     ExAcquireFastMutex
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     KeReleaseGuardedMutex
 *     PiDmEnumObjectsWithCallback
 *     PiDmGetObject
 *     PiDmListEnumObjectsWithCallback
 *     PiDmObjectIsEnumerable
 *     PiDmObjectRelease
 *     PiDqQueryAppendActionEntry
 *     PiDqQueryEnumObject
 *     PiDqQueryFreeActiveData
 *     PiDqQueryLock
 *     PiDqQueryUnlock
 */

__int64 __fastcall PiDqObjectManagerEnumerateAndRegisterQuery(PERESOURCE Resource, KSPIN_LOCK a2)
{
  __int64 v2; // rax
  int EnumObject; // ebx
  unsigned __int16 *v6; // r12
  __int64 v7; // rdx
  int v8; // ecx
  int v9; // ecx
  int Object; // eax
  char *v11; // rsi
  _DWORD *Pool2; // rax
  __int64 *v14; // rsi
  unsigned int j; // r15d
  __int64 *v16; // r13
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // r9d
  __int128 v20; // xmm0
  _DWORD *v21; // rdx
  int v22; // eax
  struct _KTHREAD *CurrentThread; // rax
  PERESOURCE *SpinLock; // rcx
  wchar_t *v25; // rsi
  __int64 v26; // rax
  const wchar_t *i; // r15
  __int64 v28; // rax
  int v29; // eax
  char *v30; // r15
  __int64 v31; // rax
  char v32; // [rsp+30h] [rbp-A9h]
  PVOID P; // [rsp+38h] [rbp-A1h] BYREF
  _OWORD v34[2]; // [rsp+40h] [rbp-99h] BYREF
  __int128 v35; // [rsp+60h] [rbp-79h]
  GUID *v36; // [rsp+70h] [rbp-69h]
  __int128 v37; // [rsp+78h] [rbp-61h] BYREF
  __int128 v38; // [rsp+88h] [rbp-51h]
  wchar_t v39[40]; // [rsp+A0h] [rbp-39h] BYREF

  v2 = *(_QWORD *)(a2 + 24);
  P = 0LL;
  LOBYTE(v2) = *(_BYTE *)(v2 + 40) & 1;
  v36 = 0LL;
  v32 = v2;
  EnumObject = 0;
  v6 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  memset(v34, 0, sizeof(v34));
  v35 = 0LL;
  if ( !(_BYTE)v2 )
  {
    goto LABEL_2;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(Resource, 1u);
  ExAcquireFastMutex((PKGUARDED_MUTEX)&Resource[1]);
  if ( (HIDWORD(Resource[2].OwnerTable) & 2) != 0 )
  {
    EnumObject = -1073741670;
  }
  else
  {
    SpinLock = (PERESOURCE *)Resource[1].SpinLock;
    if ( *SpinLock != (PERESOURCE)&Resource[1].Address )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a2 = (char *)Resource + 192;
    *(_QWORD *)(a2 + 8) = SpinLock;
    *SpinLock = (PERESOURCE)a2;
    Resource[1].SpinLock = a2;
    ++LODWORD(Resource[2].OwnerTable);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 212));
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)&Resource[1]);
  if ( EnumObject >= 0 )
  {
LABEL_2:
    PiDqQueryLock(a2);
    v7 = *(_QWORD *)(a2 + 24);
    v8 = *(_DWORD *)(v7 + 20);
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( !v9 )
      {
        Object = PiDmGetObject(*(_DWORD *)&Resource[2].ActiveCount, *(unsigned __int16 **)(v7 + 24), &P);
        EnumObject = Object;
        if ( Object != -1073741772 )
        {
          if ( Object < 0 )
          {
            goto LABEL_12;
          }
          v11 = (char *)P;
          if ( PiDmObjectIsEnumerable((ULONG_PTR)P) )
          {
            EnumObject = PiDqQueryEnumObject((struct _SECURITY_SUBJECT_CONTEXT *)a2, (__int64)v11);
          }
          PiDmObjectRelease(v11);
          goto LABEL_9;
        }
LABEL_10:
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'XpnP');
        if ( Pool2 )
        {
          Pool2[8] = 0;
          *((_QWORD *)Pool2 + 2) = 0LL;
          *((_QWORD *)Pool2 + 3) = 0LL;
          EnumObject = 0;
          PiDqQueryAppendActionEntry(a2, (__int64 *)Pool2);
          *(_DWORD *)(a2 + 216) |= 0x20u;
        }
        else
        {
          EnumObject = -1073741670;
        }
        goto LABEL_12;
      }
      if ( v9 != 1 )
      {
        goto LABEL_10;
      }
      v25 = *(wchar_t **)(v7 + 32);
      while ( 2 )
      {
        if ( !*v25 )
        {
          goto LABEL_9;
        }
        v26 = -1LL;
        do
        {
          ++v26;
        }
        while ( v25[v26] );
        for ( i = &v25[v26 + 1]; *i; i += v28 + 1 )
        {
          if ( !wcsicmp(v25, i) )
          {
            goto LABEL_60;
          }
          v28 = -1LL;
          do
          {
            ++v28;
          }
          while ( i[v28] );
        }
        v29 = PiDmGetObject(*(_DWORD *)&Resource[2].ActiveCount, v25, &P);
        EnumObject = v29;
        if ( v29 == -1073741772 )
        {
          EnumObject = 0;
LABEL_60:
          v31 = -1LL;
          do
          {
            ++v31;
          }
          while ( v25[v31] );
          v25 += v31 + 1;
          continue;
        }
        break;
      }
      if ( v29 >= 0 )
      {
        v30 = (char *)P;
        if ( PiDmObjectIsEnumerable((ULONG_PTR)P) )
        {
          EnumObject = PiDqQueryEnumObject((struct _SECURITY_SUBJECT_CONTEXT *)a2, (__int64)v30);
        }
        PiDmObjectRelease(v30);
        P = 0LL;
        if ( EnumObject >= 0 )
        {
          goto LABEL_60;
        }
      }
    }
    else
    {
      v14 = &PiDqQueryConstraintData;
      EnumObject = -1073741823;
      for ( j = 0; j < 6; ++j )
      {
        v16 = v14;
        if ( *(_DWORD *)v14 == *(_DWORD *)&Resource[2].ActiveCount )
        {
          v17 = v14[1];
          v18 = *(_QWORD *)(a2 + 24);
          v19 = *((_DWORD *)v14 + 4);
          v20 = *(_OWORD *)v17;
          v21 = *(_DWORD **)(v18 + 88);
          LODWORD(v18) = *(_DWORD *)(v18 + 80);
          LODWORD(v38) = *(_DWORD *)(v17 + 16);
          v37 = v20;
          EnumObject = ConstraintEval(v18, v21, (__int64)&v37, v19, (__int64)v34);
          if ( EnumObject != -1073741823 )
          {
            break;
          }
        }
        v14 += 4;
      }
      if ( EnumObject >= 0 )
      {
        if ( DWORD2(v35) != *((_DWORD *)v16 + 5) )
        {
          goto LABEL_10;
        }
        if ( DWORD2(v35) == 13 )
        {
          EnumObject = PnpStringFromGuid(v36, v39);
          if ( EnumObject < 0 )
          {
            goto LABEL_12;
          }
          v6 = v39;
        }
        else if ( DWORD2(v35) == 18 )
        {
          v6 = (unsigned __int16 *)v36;
        }
        v22 = PiDmGetObject(*((_DWORD *)v16 + 6), v6, &P);
        EnumObject = v22;
        if ( v22 == -1073741772 )
        {
          goto LABEL_10;
        }
        if ( v22 < 0 )
        {
          goto LABEL_12;
        }
        EnumObject = PiDmListEnumObjectsWithCallback(
                       *((_DWORD *)v16 + 7),
                       (volatile signed __int64 *)P,
                       (__int64 (__fastcall *)(__int64, __int64, _BYTE *))PiDqEnumQueryObjectsCallback,
                       a2);
        PiDmObjectRelease((char *)P);
        goto LABEL_9;
      }
      if ( EnumObject == -1073741823 )
      {
        EnumObject = PiDmEnumObjectsWithCallback(
                       *(_DWORD *)&Resource[2].ActiveCount,
                       PiDqEnumQueryObjectsCallback,
                       (struct _SECURITY_SUBJECT_CONTEXT *)a2);
        if ( EnumObject >= 0 )
        {
LABEL_9:
          if ( EnumObject < 0 )
          {
            goto LABEL_12;
          }
          goto LABEL_10;
        }
      }
    }
LABEL_12:
    PiDqQueryUnlock(a2);
    if ( EnumObject >= 0 )
    {
      goto LABEL_13;
    }
  }
  PiDqQueryLock(a2);
  *(_DWORD *)(a2 + 216) |= 1u;
  PiDqQueryFreeActiveData(a2);
  PiDqQueryUnlock(a2);
LABEL_13:
  if ( v32 )
  {
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)EnumObject;
}
