/*
 * XREFs of ?CapturePresentMultiPlaneOverlayArgs@@YAJPEBUD3DKMT_PRESENT_MULTIPLANE_OVERLAY@@PEAU1@PEAPEAUD3DKMT_MULTIPLANE_OVERLAY@@PEAPEAUtagRECT@@@Z
 * Callers:
 *     DxgkPresentMultiPlaneOverlay
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?IsMSRC110351_Enabled@@YAHXZ
 *     __security_check_cookie
 *     _DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall CapturePresentMultiPlaneOverlayArgs(
        struct D3DKMT_PRESENT_MULTIPLANE_OVERLAY *Source,
        struct D3DKMT_PRESENT_MULTIPLANE_OVERLAY *a2,
        struct D3DKMT_MULTIPLANE_OVERLAY **a3,
        struct tagRECT **a4)
{
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rsi
  unsigned int v11; // edi
  SIZE_T v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct D3DKMT_MULTIPLANE_OVERLAY *v16; // rdi
  __int64 v17; // rax
  unsigned int v18; // ebx
  const void *v19; // rdx
  void **v20; // rax
  __int64 v21; // rcx
  __int64 CurrentProcess; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  void *v26[2]; // [rsp+50h] [rbp-178h] BYREF
  void *Destination[38]; // [rsp+60h] [rbp-168h] BYREF

  memset(Destination, 0, sizeof(Destination));
  if ( (unsigned int)IsMSRC110351_Enabled() )
  {
    RtlCopyFromUser(Destination, Source, 0x130uLL);
  }
  else
  {
    if ( (unsigned __int64)Source >= MmUserProbeAddress )
    {
      Source = (struct D3DKMT_PRESENT_MULTIPLANE_OVERLAY *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, Source, 0x130uLL);
  }
  if ( (unsigned int)(LODWORD(Destination[35]) - 1) > 6 )
  {
    CurrentProcess = PsGetCurrentProcess(LODWORD(Destination[35]), v8);
    v18 = -1073741811;
    WdLogSingleEntry3(2LL, LODWORD(Destination[35]), -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 92;
    v25 = PsGetCurrentProcess(v24, v23);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      LODWORD(Destination[35]),
      -1073741811LL,
      v25,
      0LL,
      0LL);
    return v18;
  }
  v9 = 120LL * LODWORD(Destination[35]);
  v10 = 0xFFFFFFFFLL;
  if ( v9 <= 0xFFFFFFFF )
  {
    v10 = (unsigned int)v9;
  }
  v11 = v9 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v9 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL, LODWORD(Destination[35]));
    WdLogGlobalForLineNumber = 102;
    return v11;
  }
  v26[1] = 0LL;
  v13 = 120LL * LODWORD(Destination[35]);
  if ( !is_mul_ok(LODWORD(Destination[35]), 0x78uLL) )
  {
    v13 = -1LL;
  }
  v16 = (struct D3DKMT_MULTIPLANE_OVERLAY *)operator new[](v13, 0x4B677844u, POOL_FLAG_PAGED);
  v26[0] = v16;
  if ( !v16 )
  {
    v17 = PsGetCurrentProcess(v15, v14);
    v18 = -1073741801;
    WdLogSingleEntry2(3LL, -1073741801LL, v17);
    WdLogGlobalForLineNumber = 126;
    DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO(v26);
    return v18;
  }
  v19 = Destination[36];
  if ( (char *)Destination[36] + v10 < Destination[36] || (char *)Destination[36] + v10 > (void *)MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v16, v19, (unsigned int)v10);
  Destination[36] = v16;
  v20 = Destination;
  v21 = 2LL;
  do
  {
    *(_OWORD *)&a2->hDevice = *(_OWORD *)v20;
    *(_OWORD *)&a2->BroadcastContext[2] = *((_OWORD *)v20 + 1);
    *(_OWORD *)&a2->BroadcastContext[6] = *((_OWORD *)v20 + 2);
    *(_OWORD *)&a2->BroadcastContext[10] = *((_OWORD *)v20 + 3);
    *(_OWORD *)&a2->BroadcastContext[14] = *((_OWORD *)v20 + 4);
    *(_OWORD *)&a2->BroadcastContext[18] = *((_OWORD *)v20 + 5);
    *(_OWORD *)&a2->BroadcastContext[22] = *((_OWORD *)v20 + 6);
    a2 = (struct D3DKMT_PRESENT_MULTIPLANE_OVERLAY *)((char *)a2 + 128);
    *(_OWORD *)&a2[-1].pPresentPlanes = *((_OWORD *)v20 + 7);
    v20 += 16;
    --v21;
  }
  while ( v21 );
  *(_OWORD *)&a2->hDevice = *(_OWORD *)v20;
  *(_OWORD *)&a2->BroadcastContext[2] = *((_OWORD *)v20 + 1);
  *(_OWORD *)&a2->BroadcastContext[6] = *((_OWORD *)v20 + 2);
  *a3 = v16;
  *a4 = 0LL;
  v26[0] = 0LL;
  DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO(v26);
  return 0LL;
}
