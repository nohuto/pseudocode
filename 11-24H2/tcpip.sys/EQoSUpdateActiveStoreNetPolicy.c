/*
 * XREFs of EQoSUpdateActiveStoreNetPolicy
 * Callers:
 *     UQoSUpdatePolicyInternal
 * Callees:
 *     EQoSDereferenceAppName
 *     EQoSGetAppName
 *     EQoSInsertNetPolicyBlock
 *     EQoSpIncrementPolicyEpoch
 *     EQoSpLookupNetPolicyByCookie
 *     EQoSpLookupNetPolicyInNetBlockListByName
 *     EQoSpLookupOrCreatePolicyTable
 *     EQoSUpdateQoSProfile
 *     memcmp
 *     RtlAcquireWriteLock
 *     WPP_SF__sid_d
 */

__int64 __fastcall EQoSUpdateActiveStoreNetPolicy(
        _QWORD *a1,
        const void **a2,
        __int64 a3,
        void *a4,
        size_t Size,
        unsigned __int16 *a6,
        _OWORD *a7,
        _OWORD *a8)
{
  __int64 result; // rax
  unsigned __int16 *v13; // rcx
  PVOID *v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rax
  PVOID *v17; // r9
  PVOID *v18; // r10
  __int64 v19; // rsi
  unsigned int v20; // r15d
  _QWORD *v21; // rdi
  int v22; // ebx
  __int64 **v23; // rax
  __int64 *v24; // rcx
  __int64 v25; // rcx
  _QWORD *v26; // rax
  _OWORD *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  PVOID *v30; // [rsp+30h] [rbp-40h] BYREF
  __int64 **v31; // [rsp+38h] [rbp-38h] BYREF
  __int64 v32; // [rsp+40h] [rbp-30h] BYREF
  __int128 v33; // [rsp+48h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  __int64 v35; // [rsp+A0h] [rbp+30h] BYREF

  v35 = 0LL;
  v32 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v33 = 0LL;
  if ( !a1 && !a2 )
  {
    return 3221225485LL;
  }
  v13 = (unsigned __int16 *)&v33;
  if ( a6 )
  {
    v13 = a6;
  }
  result = EQoSGetAppName(v13, (__int64)a2, &v35);
  if ( (int)result >= 0 )
  {
    RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
    v14 = (PVOID *)EQoSPolicyTableList;
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      goto LABEL_30;
    }
    do
    {
      v15 = (__int64)v14;
      v30 = v14;
      if ( a1 )
      {
        v16 = (__int64)EQoSpLookupNetPolicyByCookie((__int64)v14, a3, a1);
      }
      else
      {
        v16 = EQoSpLookupNetPolicyInNetBlockListByName((__int64 **)v14 + 5, a3, a2);
        v17 = v14;
        v18 = &EQoSPolicyTableList;
      }
      v19 = v16;
      if ( v16 )
      {
        break;
      }
      v14 = (PVOID *)*v14;
    }
    while ( v14 != v18 );
    if ( v14 == v18 )
    {
LABEL_30:
      v22 = -1073741275;
      goto LABEL_31;
    }
    v20 = Size;
    v21 = (_QWORD *)(v16 - 40);
    if ( (_DWORD)Size != *((_DWORD *)v17 + 6) || a4 && memcmp(*(const void **)(v15 + 32), a4, (unsigned int)Size) )
    {
      v31 = 0LL;
      v22 = EQoSpLookupOrCreatePolicyTable(a4, v20, &v30, &v31);
      if ( v22 < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          WPP_SF__sid_d(
            WPP_GLOBAL_Control->Logger,
            0x18u,
            (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids,
            (char *)a4,
            v22);
        }
        goto LABEL_31;
      }
      v23 = v31;
      if ( v31 )
      {
        v24 = v31[1];
        if ( (__int64 **)*v24 != v31 )
        {
          goto LABEL_29;
        }
        v15 = (__int64)v30;
        *v30 = v31;
        *(_QWORD *)(v15 + 8) = v24;
        *v24 = v15;
        v23[1] = (__int64 *)v15;
      }
      else
      {
        v15 = (__int64)v30;
      }
    }
    v25 = *v21;
    if ( *(_QWORD **)(*v21 + 8LL) == v21 )
    {
      v26 = (_QWORD *)v21[1];
      if ( (_QWORD *)*v26 == v21 )
      {
        *v26 = v25;
        *(_QWORD *)(v25 + 8) = v26;
        v27 = a7;
        v28 = *(_QWORD *)(v19 + 128);
        *(_OWORD *)(v19 + 16) = *a7;
        *(_OWORD *)(v19 + 32) = v27[1];
        *(_OWORD *)(v19 + 48) = v27[2];
        *(_OWORD *)(v19 + 64) = v27[3];
        *(_OWORD *)(v19 + 80) = v27[4];
        *(_OWORD *)(v19 + 96) = v27[5];
        *(_QWORD *)(v19 + 112) = *((_QWORD *)v27 + 12);
        *(_DWORD *)(v19 + 120) = *((_DWORD *)v27 + 26);
        EQoSDereferenceAppName(v28);
        v29 = v35;
        v35 = 0LL;
        *(_QWORD *)(v19 + 128) = v29;
        EQoSInsertNetPolicyBlock(v15, (_QWORD *)(v19 - 40));
        EQoSUpdateQoSProfile(*(_QWORD *)(v19 + 136), a8, &v32);
        _InterlockedAdd(&EQoSpPolicyWithMinBwCount, v32);
        EQoSpIncrementPolicyEpoch();
        v22 = 0;
LABEL_31:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v35 )
        {
          EQoSDereferenceAppName(v35);
        }
        return (unsigned int)v22;
      }
    }
LABEL_29:
    __fastfail(3u);
  }
  return result;
}
