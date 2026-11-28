/*
 * XREFs of EQoSUpdateActiveStoreNetPolicy @ 0x14016E298
 * Callers:
 *     UQoSUpdatePolicyInternal @ 0x140170FCC (UQoSUpdatePolicyInternal.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     EQoSDereferenceAppName @ 0x14016D658 (EQoSDereferenceAppName.c)
 *     EQoSGetAppName @ 0x14016D67C (EQoSGetAppName.c)
 *     EQoSInsertNetPolicyBlock @ 0x14016D7AC (EQoSInsertNetPolicyBlock.c)
 *     EQoSpIncrementPolicyEpoch @ 0x14016E968 (EQoSpIncrementPolicyEpoch.c)
 *     EQoSpLookupNetPolicyByCookie @ 0x14016EA80 (EQoSpLookupNetPolicyByCookie.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x14016EAAC (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x14016EB48 (EQoSpLookupOrCreatePolicyTable.c)
 *     WPP_SF__sid_d @ 0x140170070 (WPP_SF__sid_d.c)
 *     EQoSUpdateQoSProfile @ 0x140173218 (EQoSUpdateQoSProfile.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

__int64 __fastcall EQoSUpdateActiveStoreNetPolicy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        size_t Size,
        unsigned __int16 *a6,
        _OWORD *a7,
        __int64 a8)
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
  int PolicyTable; // ebx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  _OWORD *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  PVOID *v28; // [rsp+30h] [rbp-40h]
  __int64 v29; // [rsp+40h] [rbp-30h] BYREF
  __int128 v30; // [rsp+48h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  __int64 v32; // [rsp+A0h] [rbp+30h] BYREF

  v32 = 0LL;
  v29 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v30 = 0LL;
  if ( !a1 && !a2 )
    return 3221225485LL;
  v13 = (unsigned __int16 *)&v30;
  if ( a6 )
    v13 = a6;
  result = EQoSGetAppName(v13, a2, &v32);
  if ( (int)result >= 0 )
  {
    RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
    v14 = (PVOID *)EQoSPolicyTableList;
    if ( EQoSPolicyTableList != &EQoSPolicyTableList )
    {
      do
      {
        v15 = (__int64)v14;
        v28 = v14;
        if ( a1 )
        {
          v16 = EQoSpLookupNetPolicyByCookie(v14, a3, a1);
        }
        else
        {
          v16 = EQoSpLookupNetPolicyInNetBlockListByName(v14 + 5, a3, a2);
          v17 = v14;
          v18 = &EQoSPolicyTableList;
        }
        v19 = v16;
        if ( v16 )
          break;
        v14 = (PVOID *)*v14;
      }
      while ( v14 != v18 );
      if ( v14 != v18 )
      {
        v20 = Size;
        v21 = (_QWORD *)(v16 - 40);
        if ( (_DWORD)Size != *((_DWORD *)v17 + 6) || a4 && memcmp(*(const void **)(v15 + 32), a4, (unsigned int)Size) )
        {
          PolicyTable = EQoSpLookupOrCreatePolicyTable(a4, v20);
          if ( PolicyTable < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              WPP_SF__sid_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                24LL,
                &WPP_714794c21a4a3831b4a190373b774195_Traceguids,
                a4,
                PolicyTable);
            }
            goto LABEL_28;
          }
          v15 = (__int64)v28;
        }
        v23 = *v21;
        if ( *(_QWORD **)(*v21 + 8LL) != v21 || (v24 = (_QWORD *)v21[1], (_QWORD *)*v24 != v21) )
          __fastfail(3u);
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        v25 = a7;
        v26 = *(_QWORD *)(v19 + 128);
        *(_OWORD *)(v19 + 16) = *a7;
        *(_OWORD *)(v19 + 32) = v25[1];
        *(_OWORD *)(v19 + 48) = v25[2];
        *(_OWORD *)(v19 + 64) = v25[3];
        *(_OWORD *)(v19 + 80) = v25[4];
        *(_OWORD *)(v19 + 96) = v25[5];
        *(_QWORD *)(v19 + 112) = *((_QWORD *)v25 + 12);
        *(_DWORD *)(v19 + 120) = *((_DWORD *)v25 + 26);
        EQoSDereferenceAppName(v26);
        v27 = v32;
        v32 = 0LL;
        *(_QWORD *)(v19 + 128) = v27;
        EQoSInsertNetPolicyBlock(v15, (_QWORD *)(v19 - 40));
        EQoSUpdateQoSProfile(*(_QWORD *)(v19 + 136), a8, &v29);
        _InterlockedAdd(&EQoSpPolicyWithMinBwCount, v29);
        EQoSpIncrementPolicyEpoch();
        PolicyTable = 0;
        goto LABEL_28;
      }
    }
    PolicyTable = -1073741275;
LABEL_28:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v32 )
      EQoSDereferenceAppName(v32);
    return (unsigned int)PolicyTable;
  }
  return result;
}
