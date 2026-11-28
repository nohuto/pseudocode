/*
 * XREFs of USBPORT_Core_TimeoutAllTransfers @ 0x180015634
 * Callers:
 *     USBPORT_DM_TimerDpc @ 0x180015A00 (USBPORT_DM_TimerDpc.c)
 * Callees:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x180009CC0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_ReleaseEpListLock @ 0x1800144D0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_Core_CheckTimeout @ 0x180015940 (USBPORT_Core_CheckTimeout.c)
 */

void __fastcall USBPORT_Core_TimeoutAllTransfers(__int64 a1)
{
  ULONG_PTR v1; // rdi
  KIRQL v3; // al
  ULONG_PTR v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // r15
  _QWORD *v7; // r14
  int v8; // ebp
  __int64 v9; // rdx
  _QWORD *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // ecx
  __int64 v14; // r13
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  KIRQL v18; // [rsp+60h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v1, 0x4F444648uLL, 0LL);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4608));
  *(_DWORD *)(v1 + 4616) = 1;
  v4 = *(_QWORD *)(a1 + 64);
  v18 = v3;
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_DWORD *)v5 = 812936532;
  }
  v6 = (_QWORD *)(v4 + 4432);
  v7 = *(_QWORD **)(v4 + 4432);
  v8 = *(_DWORD *)(v4 + 1328) & 0x10;
  while ( v7 != v6 )
  {
    v9 = *(_QWORD *)(a1 + 64);
    v10 = v7 - 2;
    if ( *(_QWORD *)(v9 + 40) )
    {
      v11 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_DWORD *)v11 = 846490964;
      *(_QWORD *)(v11 + 8) = v7;
      *(_QWORD *)(v11 + 24) = v10;
    }
    if ( *((_DWORD *)v10 + 12) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v7 - 2), 0x43787254uLL, 0LL);
    if ( (*((_DWORD *)v10 + 27) & 0x40) == 0 )
    {
      v12 = USBPORT_EndpointFromHandle(v10[55]);
      v13 = *((_DWORD *)v10 + 28);
      v14 = v12;
      if ( v13 == 7 )
      {
        if ( ((unsigned __int8)USBPORT_Core_CheckTimeout(a1, v10 + 17) || v8 || (*(_DWORD *)(v14 + 32) & 0x800) != 0)
          && *((_DWORD *)v10 + 13) != 2 )
        {
          _InterlockedOr((volatile signed __int32 *)v10 + 27, 0x40u);
          USBPORT_Core_iCancelPriorityTransfer(a1, (__int64)(v7 - 2));
          v15 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v15 + 40) )
          {
            v16 = *(_QWORD *)(v15 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
            *(_DWORD *)v16 = 863268180;
            *(_QWORD *)(v16 + 8) = v10 + 17;
LABEL_26:
            *(_QWORD *)(v16 + 24) = v10;
            *(_QWORD *)(v16 + 16) = 0LL;
          }
        }
      }
      else if ( (v13 == 14 || v13 == 4) && (v8 || (*(_DWORD *)(v12 + 32) & 0x800) != 0) && *((_DWORD *)v10 + 13) != 2 )
      {
        _InterlockedOr((volatile signed __int32 *)v10 + 27, 0x40u);
        USBPORT_Core_iCancelPriorityTransfer(a1, (__int64)(v7 - 2));
        v17 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v17 + 40) )
        {
          v16 = *(_QWORD *)(v17 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
          *(_QWORD *)(v16 + 8) = 0LL;
          *(_DWORD *)v16 = 880045396;
          goto LABEL_26;
        }
      }
    }
    v7 = (_QWORD *)*v7;
  }
  USBPORT_ReleaseEpListLock(a1, v18);
}
