/*
 * XREFs of USBPORT_ReferenceEndpoint @ 0x18000E1D8
 * Callers:
 *     USBPORT_Core_SyncAbortEndpoint @ 0x18000CFC0 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x18000D3B0 (USBPORT_SyncResetPipeAndClearStall.c)
 *     USBPORT_Core_AllocateAbortRequest @ 0x18000E010 (USBPORT_Core_AllocateAbortRequest.c)
 *     USBPORT_OpenEndpoint @ 0x18000E62C (USBPORT_OpenEndpoint.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1800138A8 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x18002606C (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_AbortPipe @ 0x180027440 (USBPORT_AbortPipe.c)
 *     USBPORT_OpenEndpointRefList @ 0x180027924 (USBPORT_OpenEndpointRefList.c)
 *     USBPORT_Ev_Rh_IntrEp_Open @ 0x18003977C (USBPORT_Ev_Rh_IntrEp_Open.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_ReferenceEndpoint(__int64 a1, _DWORD *a2, _QWORD *a3, __int64 a4, int a5)
{
  ULONG_PTR v5; // rsi
  KIRQL v10; // al
  KIRQL v11; // r12
  _DWORD *v12; // r8
  _DWORD *Pool2; // r8
  _DWORD *v14; // rcx
  ULONG_PTR v15; // rdx
  int v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // rcx
  _DWORD *v19; // rdi
  _QWORD *v20; // rax
  unsigned int v21; // edi
  ULONG_PTR v22; // rcx
  __int64 v24; // rcx

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4608));
  *(_DWORD *)(v5 + 4616) = 1;
  v11 = v10;
  v12 = *(_DWORD **)(a1 + 64);
  if ( *v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v12, 0x4F444648uLL, 0LL);
  if ( a3 && (*a3 = 0LL, a2) )
  {
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, 56LL, 1885500277LL);
    if ( !Pool2 )
      Pool2 = a2 + 160;
    v14 = a2 + 160;
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v15 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v15, 0x4F444648uLL, 0LL);
    v16 = a2[24];
    if ( ((v16 - 2) & 0xFFFFFFFA) != 0 || v16 == 6 )
    {
      if ( Pool2 == v14 )
      {
        if ( *(_QWORD *)(v15 + 40) )
        {
          v24 = *(_QWORD *)(v15 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
          *(_QWORD *)(v24 + 16) = 0LL;
          *(_DWORD *)v24 = 726823013;
          *(_QWORD *)(v24 + 8) = a2;
          *(_QWORD *)(v24 + 24) = a4;
        }
        ++a2[138];
      }
      else
      {
        Pool2[10] = a5;
        *((_QWORD *)Pool2 + 3) = a2;
        Pool2[4] = 1718767685;
        *((_QWORD *)Pool2 + 4) = a4;
        *((_QWORD *)Pool2 + 6) = KeGetCurrentThread();
        v17 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v17 + 40) )
        {
          v18 = *(_QWORD *)(v17 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
          *(_DWORD *)v18 = 728920165;
          *(_QWORD *)(v18 + 8) = a2;
          *(_QWORD *)(v18 + 16) = Pool2;
          *(_QWORD *)(v18 + 24) = a4;
        }
        v19 = a2 + 128;
        v20 = (_QWORD *)*((_QWORD *)v19 + 1);
        if ( (_DWORD *)*v20 != v19 )
          __fastfail(3u);
        *(_QWORD *)Pool2 = v19;
        *((_QWORD *)Pool2 + 1) = v20;
        *v20 = Pool2;
        *((_QWORD *)v19 + 1) = Pool2;
      }
      v21 = 0;
      *a3 = Pool2;
    }
    else
    {
      v21 = -1073741810;
      if ( Pool2 != v14 )
        ExFreePoolWithTag(Pool2, 0x70627375u);
    }
  }
  else
  {
    v21 = -1073741811;
  }
  v22 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v22 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v22, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v22 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v22 + 4608), v11);
  return v21;
}
