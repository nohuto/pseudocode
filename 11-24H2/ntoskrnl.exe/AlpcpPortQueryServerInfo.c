/*
 * XREFs of AlpcpPortQueryServerInfo
 * Callers:
 *     NtAlpcQueryInformation
 * Callees:
 *     AlpcpGetPortNameInformation
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceMessageByWaitingThread
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectSafe
 */

NTSTATUS __fastcall AlpcpPortQueryServerInfo(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        KPROCESSOR_MODE AccessMode)
{
  unsigned int v5; // r13d
  void *v7; // rcx
  NTSTATUS result; // eax
  const void **v9; // rdi
  NTSTATUS PortNameInformation; // r14d
  ULONG_PTR v11; // rsi
  __int64 v12; // rax
  PVOID *v13; // r12
  signed __int64 *v14; // r13
  __int64 *v15; // rdi
  unsigned __int64 v16; // rsi
  int v17; // eax
  struct _FILE_OBJECT *v18; // r12
  signed __int64 *p_Type; // rdi
  __int64 *v20; // r13
  _QWORD *v21; // r13
  unsigned int v22; // esi
  bool v23; // [rsp+30h] [rbp-78h]
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-70h] BYREF
  PVOID Object; // [rsp+40h] [rbp-68h] BYREF
  const void **v26; // [rsp+48h] [rbp-60h] BYREF
  __int64 v27; // [rsp+50h] [rbp-58h]
  void *v28; // [rsp+58h] [rbp-50h]
  __int64 v29; // [rsp+60h] [rbp-48h]
  unsigned int v30; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v31; // [rsp+C0h] [rbp+18h]
  unsigned int *v32; // [rsp+C8h] [rbp+20h]

  v32 = a4;
  v31 = a3;
  v5 = a3;
  BugCheckParameter2 = 0LL;
  if ( a1 || a3 < 8 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( AccessMode )
  {
    if ( (a2 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v7 = *(void **)a2;
    v28 = *(void **)a2;
  }
  else
  {
    v7 = *(void **)a2;
    v28 = *(void **)a2;
  }
  Object = 0LL;
  result = ObReferenceObjectByHandle(v7, 0x40u, (POBJECT_TYPE)PsThreadType, AccessMode, &Object, 0LL);
  if ( result >= 0 )
  {
    v9 = 0LL;
    v26 = 0LL;
    v30 = 0;
    v23 = 0;
    v27 = 0LL;
    PortNameInformation = AlpcpReferenceMessageByWaitingThread((__int64)Object, &BugCheckParameter2);
    if ( PortNameInformation == STATUS_NOT_FOUND )
    {
      v11 = 0LL;
      PortNameInformation = 0;
    }
    else
    {
      if ( PortNameInformation < 0 )
      {
        ObfDereferenceObject(Object);
        return PortNameInformation;
      }
      v11 = BugCheckParameter2;
      AlpcpLockForCachedReferenceBlob(BugCheckParameter2);
      --*(_WORD *)(v11 - 30);
      if ( v11 == *((_QWORD *)Object + 183) )
      {
        v12 = *(_QWORD *)(v11 + 24);
        v29 = v12;
        if ( v12 )
        {
          v13 = *(PVOID **)(v12 + 16);
          if ( v13 )
          {
            v14 = (signed __int64 *)(v13 - 2);
            v15 = KeAbPreAcquire((__int64)(v13 - 2), 0LL);
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)v13 - 2, 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx((signed __int64 *)v13 - 2, 0, v15, (__int64)(v13 - 2));
            }
            if ( v15 )
            {
              *((_BYTE *)v15 + 10) = 1;
            }
            AlpcpUnlockMessage(BugCheckParameter2);
            BugCheckParameter2 = 0LL;
            v16 = (unsigned __int64)*v13;
            if ( !*v13 )
            {
              goto LABEL_29;
            }
            v16 &= -(__int64)(ObReferenceObjectSafe(*v13) != 0);
            if ( !v16 )
            {
              goto LABEL_29;
            }
            v17 = *(_DWORD *)(v29 + 416) & 6;
            if ( v17 != 2 && v17 != 4 )
            {
              v13 += 2;
            }
            v18 = (struct _FILE_OBJECT *)*v13;
            p_Type = (signed __int64 *)&v18->Type;
            if ( v18 )
            {
              if ( v18 != (struct _FILE_OBJECT *)v16 && !ObReferenceObjectSafe(v18) )
              {
LABEL_29:
                p_Type = 0LL;
              }
            }
            if ( _InterlockedCompareExchange64(v14, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(v14);
            }
            KeAbPostRelease((ULONG_PTR)v14);
            if ( !p_Type || !v16 )
            {
              goto LABEL_48;
            }
            v20 = KeAbPreAcquire((__int64)(p_Type + 44), 0LL);
            if ( _InterlockedCompareExchange64(p_Type + 44, 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx(p_Type + 44, 0, v20, (__int64)(p_Type + 44));
            }
            if ( v20 )
            {
              *((_BYTE *)v20 + 10) = 1;
            }
            v21 = 0LL;
            if ( (p_Type[3] & 1) == 0 )
            {
              v21 = (_QWORD *)p_Type[3];
            }
            if ( v21 )
            {
              ObfReferenceObjectWithTag(v21, 'cplA');
            }
            if ( _InterlockedCompareExchange64(p_Type + 44, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(p_Type + 44);
            }
            KeAbPostRelease((ULONG_PTR)(p_Type + 44));
            if ( v21 )
            {
              v27 = v21[58];
              ObfDereferenceObjectWithTag(v21, 'cplA');
              v5 = v31;
              if ( v31 > 0x10 )
              {
                v30 = v31 - 16;
              }
              PortNameInformation = AlpcpGetPortNameInformation((struct _FILE_OBJECT *)v16, &v26, &v30);
              v23 = PortNameInformation >= 0;
            }
            else
            {
LABEL_48:
              v5 = v31;
            }
            if ( v16 )
            {
              ObfDereferenceObject((PVOID)v16);
            }
            if ( p_Type && p_Type != (signed __int64 *)v16 )
            {
              ObfDereferenceObject(p_Type);
            }
            v11 = BugCheckParameter2;
            v9 = v26;
          }
        }
      }
    }
    if ( v11 )
    {
      AlpcpUnlockMessage(v11);
    }
    ObfDereferenceObject(Object);
    v22 = 32;
    if ( v9 )
    {
      v22 = *((unsigned __int16 *)v9 + 1) + 32;
    }
    else if ( PortNameInformation == STATUS_INFO_LENGTH_MISMATCH )
    {
      v22 = v30 + 16;
    }
    if ( v5 < v22 )
    {
      PortNameInformation = STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( PortNameInformation >= 0 )
    {
      *(_BYTE *)a2 = v23;
      *(_QWORD *)(a2 + 8) = v27;
      if ( v9 )
      {
        *(_WORD *)(a2 + 16) = *(_WORD *)v9;
        *(_WORD *)(a2 + 18) = *((_WORD *)v9 + 1);
        *(_QWORD *)(a2 + 24) = a2 + 32;
        memmove((void *)(a2 + 32), v9[1], *((unsigned __int16 *)v9 + 1));
      }
      else
      {
        *(_DWORD *)(a2 + 16) = 0;
        *(_QWORD *)(a2 + 24) = 0LL;
      }
    }
    if ( v32 && ((int)(PortNameInformation + 0x80000000) < 0 || PortNameInformation == STATUS_INFO_LENGTH_MISMATCH) )
    {
      *v32 = v22;
    }
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
    return PortNameInformation;
  }
  return result;
}
