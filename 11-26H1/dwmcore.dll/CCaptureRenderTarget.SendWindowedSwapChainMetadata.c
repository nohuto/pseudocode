/*
 * XREFs of ?SendWindowedSwapChainMetadata@CCaptureRenderTarget@@IEAAJXZ
 * Callers:
 *     ?RenderTargetDirty@CCaptureRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBUFlipPropertyItem@@@?$vector@UFlipPropertyItem@@V?$allocator@UFlipPropertyItem@@@std@@@std@@AEAAPEAUFlipPropertyItem@@QEAU2@AEBU2@@Z
 *     ?GetD3DDeviceNoRef@CCaptureRenderTarget@@IEAAPEAVCD3DDevice@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCaptureRenderTarget::SendWindowedSwapChainMetadata(CCaptureRenderTarget *this)
{
  struct CD3DDevice *D3DDeviceNoRef; // rdi
  __int64 v3; // r8
  __int64 v4; // rdx
  int v5; // eax
  unsigned int v6; // edi
  int v8; // eax
  unsigned int v9; // ebx
  char v10; // [rsp+20h] [rbp-19h]
  __int128 v11; // [rsp+50h] [rbp+17h] BYREF
  __int64 v12; // [rsp+60h] [rbp+27h]
  __int128 v13; // [rsp+68h] [rbp+2Fh] BYREF
  __int64 v14; // [rsp+78h] [rbp+3Fh]
  char *v15; // [rsp+80h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  D3DDeviceNoRef = CCaptureRenderTarget::GetD3DDeviceNoRef(this);
  if ( !D3DDeviceNoRef )
  {
    return 0LL;
  }
  v12 = 0LL;
  v11 = 0LL;
  v14 = 8LL;
  v15 = (char *)this + 2812;
  v13 = xmmword_18038A0B0;
  std::vector<FlipPropertyItem>::_Emplace_reallocate<FlipPropertyItem const &>((void **)&v11, 0LL, &v13);
  v3 = ++*((_QWORD *)this + 332);
  v4 = *((_QWORD *)this + 331);
  *((_BYTE *)D3DDeviceNoRef + 1772) = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)D3DDeviceNoRef + 28) + 152LL))(
         *((_QWORD *)D3DDeviceNoRef + 28),
         v4,
         v3);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1072LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\capturerendertarget.cpp",
      (const char *)(unsigned int)v5);
    if ( (_QWORD)v11 )
    {
      std::_Deallocate<16>((void *)v11, (v12 - v11) & 0xFFFFFFFFFFFFFFE0uLL);
    }
    return v6;
  }
  v10 = 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, char, _DWORD, _QWORD, _QWORD))(**((_QWORD **)this + 334)
                                                                                               + 72LL))(
         *((_QWORD *)this + 334),
         *((_QWORD *)this + 331),
         *((_QWORD *)this + 332),
         0LL,
         v10,
         (__int64)(*((_QWORD *)&v11 + 1) - v11) >> 5,
         v11,
         0LL);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( (_QWORD)v11 )
    {
      std::_Deallocate<16>((void *)v11, (v12 - v11) & 0xFFFFFFFFFFFFFFE0uLL);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1082LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\capturerendertarget.cpp",
    (const char *)(unsigned int)v8);
  if ( (_QWORD)v11 )
  {
    std::_Deallocate<16>((void *)v11, (v12 - v11) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  return v9;
}
