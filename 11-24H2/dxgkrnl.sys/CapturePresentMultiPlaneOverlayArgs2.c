/*
 * XREFs of ?CapturePresentMultiPlaneOverlayArgs2@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY2@@PEAU1@PEAPEAU_D3DKMT_MULTIPLANE_OVERLAY2@@PEAPEAUtagRECT@@@Z
 * Callers:
 *     DxgkPresentMultiPlaneOverlay2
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

__int64 __fastcall CapturePresentMultiPlaneOverlayArgs2(
        const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY2 *Source,
        struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY2 *a2,
        struct _D3DKMT_MULTIPLANE_OVERLAY2 **a3,
        struct tagRECT **a4)
{
  unsigned __int64 v8; // rcx
  __int64 v9; // rsi
  unsigned int v10; // edi
  SIZE_T v12; // rax
  struct _D3DKMT_MULTIPLANE_OVERLAY2 *v13; // rdi
  __int64 v14; // rax
  unsigned int v15; // ebx
  const void *v16; // rdx
  void **v17; // rax
  __int64 v18; // rcx
  __int64 CurrentProcess; // rax
  __int64 v20; // rax
  void *v21[2]; // [rsp+50h] [rbp-178h] BYREF
  void *Destination[38]; // [rsp+60h] [rbp-168h] BYREF

  memset(Destination, 0, sizeof(Destination));
  if ( (unsigned int)IsMSRC110351_Enabled() )
  {
    RtlCopyFromUser(Destination, (volatile void *)Source, 0x130uLL);
  }
  else
  {
    if ( (unsigned __int64)Source >= MmUserProbeAddress )
    {
      Source = (const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY2 *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, Source, 0x130uLL);
  }
  if ( (unsigned int)(HIDWORD(Destination[35]) - 1) > 6 )
  {
    CurrentProcess = PsGetCurrentProcess();
    v15 = -1073741811;
    WdLogSingleEntry3(2LL, HIDWORD(Destination[35]), -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 214;
    v20 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      HIDWORD(Destination[35]),
      -1073741811LL,
      v20,
      0LL,
      0LL);
    return v15;
  }
  v8 = 120LL * HIDWORD(Destination[35]);
  v9 = 0xFFFFFFFFLL;
  if ( v8 <= 0xFFFFFFFF )
  {
    v9 = (unsigned int)v8;
  }
  v10 = v8 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v8 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL, HIDWORD(Destination[35]));
    WdLogGlobalForLineNumber = 224;
    return v10;
  }
  v21[1] = 0LL;
  v12 = 120LL * HIDWORD(Destination[35]);
  if ( !is_mul_ok(HIDWORD(Destination[35]), 0x78uLL) )
  {
    v12 = -1LL;
  }
  v13 = (struct _D3DKMT_MULTIPLANE_OVERLAY2 *)operator new[](v12, 0x4B677844u, POOL_FLAG_PAGED);
  v21[0] = v13;
  if ( !v13 )
  {
    v14 = PsGetCurrentProcess();
    v15 = -1073741801;
    WdLogSingleEntry2(3LL, -1073741801LL, v14);
    WdLogGlobalForLineNumber = 248;
    DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO(v21);
    return v15;
  }
  v16 = Destination[36];
  if ( (char *)Destination[36] + v9 < Destination[36] || (char *)Destination[36] + v9 > (void *)MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v13, v16, (unsigned int)v9);
  Destination[36] = v13;
  v17 = Destination;
  v18 = 2LL;
  do
  {
    *(_OWORD *)&a2->hAdapter = *(_OWORD *)v17;
    *(_OWORD *)&a2->BroadcastContext[1] = *((_OWORD *)v17 + 1);
    *(_OWORD *)&a2->BroadcastContext[5] = *((_OWORD *)v17 + 2);
    *(_OWORD *)&a2->BroadcastContext[9] = *((_OWORD *)v17 + 3);
    *(_OWORD *)&a2->BroadcastContext[13] = *((_OWORD *)v17 + 4);
    *(_OWORD *)&a2->BroadcastContext[17] = *((_OWORD *)v17 + 5);
    *(_OWORD *)&a2->BroadcastContext[21] = *((_OWORD *)v17 + 6);
    a2 = (struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY2 *)((char *)a2 + 128);
    *(_OWORD *)&a2[-1].pPresentPlanes = *((_OWORD *)v17 + 7);
    v17 += 16;
    --v18;
  }
  while ( v18 );
  *(_OWORD *)&a2->hAdapter = *(_OWORD *)v17;
  *(_OWORD *)&a2->BroadcastContext[1] = *((_OWORD *)v17 + 1);
  *(_OWORD *)&a2->BroadcastContext[5] = *((_OWORD *)v17 + 2);
  *a3 = v13;
  *a4 = 0LL;
  v21[0] = 0LL;
  DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO(v21);
  return 0LL;
}
