/*
 * XREFs of PiDqQuerySerializeActionQueue
 * Callers:
 *     PiDqIrpQueryCreate
 *     PiDqIrpQueryGetResult
 * Callees:
 *     ExFreePoolWithTag
 *     PiDqActionDataCreate
 *     PiDqActionDataFree
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqQueryActionQueueEntryFree
 *     PiDqQueryGetObjectManager
 *     PiDqQueryLock
 *     PiDqQueryUnlock
 */

__int64 __fastcall PiDqQuerySerializeActionQueue(KSPIN_LOCK a1, __int64 a2, int a3, int *a4, _DWORD *a5)
{
  int v7; // esi
  int v8; // ebx
  _ERESOURCE *ObjectManager; // rax
  _QWORD *v10; // rax
  __int64 *v11; // r15
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v15; // [rsp+20h] [rbp-78h]
  __int64 v16; // [rsp+28h] [rbp-70h]
  __int64 v17; // [rsp+40h] [rbp-58h] BYREF
  int v18; // [rsp+48h] [rbp-50h]
  int v19; // [rsp+4Ch] [rbp-4Ch]
  PVOID P; // [rsp+50h] [rbp-48h]
  __int64 v21; // [rsp+58h] [rbp-40h]
  PVOID v22; // [rsp+A8h] [rbp+10h] BYREF
  int *v23; // [rsp+B8h] [rbp+20h]

  v23 = a4;
  v7 = 0;
  v22 = 0LL;
  v21 = 0LL;
  v17 = a2;
  v18 = a3;
  v19 = 16;
  P = 0LL;
  PiDqQueryLock(a1);
  v8 = *(_DWORD *)(a1 + 216);
  PiDqQueryUnlock(a1);
  if ( (v8 & 0x20) == 0 )
  {
    ObjectManager = PiDqQueryGetObjectManager(a1);
    v7 = PiDqObjectManagerEnumerateAndRegisterQuery(ObjectManager, a1);
  }
  if ( v7 < 0 )
  {
LABEL_18:
    *a4 = 0;
    *a5 = 0;
  }
  else
  {
    v7 = MesEncodeIncrementalHandleCreate((__int64)&v17, (__int64)PiDqSerializationAlloc);
    if ( v7 >= 0 )
    {
      LODWORD(v16) = *(_DWORD *)(a1 + 216) & 2;
      v7 = MesIncrementalHandleReset(0LL, (__int64)&v17, 0LL, 0LL, 0LL, v16);
      if ( v7 >= 0 )
      {
        *a4 = v19;
        *a5 = 0;
        PiDqQueryLock(a1);
        v22 = *(PVOID *)(a1 + 184);
        *(_QWORD *)(a1 + 184) = 0LL;
        PiDqQueryUnlock(a1);
        while ( 1 )
        {
          if ( v22 )
          {
            LODWORD(v15) = 1;
            NdrMesTypeEncode3(
              0LL,
              (__int64)"TP 3\a",
              (__int64)&off_1400023C0,
              (__int64)&off_140E07000,
              v15,
              (__int64)&v22);
            if ( BYTE5(v21) )
            {
              v7 = -1073741819;
              goto LABEL_18;
            }
            if ( BYTE4(v21) )
            {
              PiDqQueryLock(a1);
              *(_QWORD *)(a1 + 184) = v22;
              v22 = 0LL;
              PiDqQueryUnlock(a1);
              *a5 = v21 + 16;
              break;
            }
            *a4 = v19;
            PiDqActionDataFree(v22);
            v22 = 0LL;
          }
          PiDqQueryLock(a1);
          v10 = (_QWORD *)(a1 + 192);
          v11 = *(__int64 **)(a1 + 192);
          if ( v11 == (__int64 *)(a1 + 192) )
          {
            PiDqQueryUnlock(a1);
            break;
          }
          v12 = *v11;
          if ( (_QWORD *)v11[1] != v10 || *(__int64 **)(v12 + 8) != v11 )
          {
            __fastfail(3u);
          }
          *v10 = v12;
          *(_QWORD *)(v12 + 8) = v10;
          --*(_DWORD *)(a1 + 208);
          PiDqQueryUnlock(a1);
          v13 = PiDqActionDataCreate(
                  *(_QWORD *)(a1 + 24),
                  (struct _SECURITY_SUBJECT_CONTEXT *)(a1 + 32),
                  (__int64)v11,
                  &v22);
          PiDqQueryActionQueueEntryFree(v11);
          v7 = 0;
          if ( v13 != -1073741772 )
          {
            v7 = v13;
          }
          if ( v7 < 0 )
          {
            goto LABEL_18;
          }
        }
      }
    }
    if ( v7 < 0 )
    {
      goto LABEL_18;
    }
  }
  if ( v22 )
  {
    PiDqActionDataFree(v22);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'XpnP');
  }
  return (unsigned int)v7;
}
