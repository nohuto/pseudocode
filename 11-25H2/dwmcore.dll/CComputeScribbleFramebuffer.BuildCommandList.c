/*
 * XREFs of ?BuildCommandList@CComputeScribbleFramebuffer@@AEAAJPEAVCComputeScribbleStopwatch@@PEAUIDCompositionDirectInkSuperWetRenderer@@PEAUComputeScribbleLatencyData@@@Z
 * Callers:
 *     ?DispatchScribbles@CComputeScribbleFramebuffer@@QEAAJPEAUID3D12CommandQueue@@PEAVCComputeScribbleStopwatch@@_KPEAUIDCompositionDirectInkSuperWetRenderer@@PEAUComputeScribbleLatencyData@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddRectangle@CRegion@@QEAAXAEBUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopOnGpu@CComputeScribbleStopwatch@@QEAAXPEAUID3D12GraphicsCommandList@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComputeScribbleFramebuffer::BuildCommandList(
        CComputeScribbleFramebuffer *this,
        struct CComputeScribbleStopwatch *a2,
        struct IDCompositionDirectInkSuperWetRenderer *a3,
        struct ComputeScribbleLatencyData *a4)
{
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rax
  __int64 *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v18; // rdx
  int v19; // eax
  int v20; // [rsp+40h] [rbp-19h] BYREF
  _DWORD v21[2]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v22; // [rsp+50h] [rbp-9h]
  int v23; // [rsp+58h] [rbp-1h]
  int v24; // [rsp+5Ch] [rbp+3h]
  int v25; // [rsp+60h] [rbp+7h]
  int v26; // [rsp+64h] [rbp+Bh]
  struct tagRECT v27; // [rsp+68h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 64LL))(*((_QWORD *)this + 4));
  if ( v8 < 0 )
  {
    v18 = 197LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\global\\computescribbleframebuffer.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 5) + 80LL))(
         *((_QWORD *)this + 5),
         *((_QWORD *)this + 4),
         0LL);
  if ( v8 < 0 )
  {
    v18 = 198LL;
    goto LABEL_10;
  }
  v9 = *((_QWORD *)this + 11);
  v20 = 0;
  v10 = *((_QWORD *)this + 3);
  v27 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct IDCompositionDirectInkSuperWetRenderer *, int *, struct ComputeScribbleLatencyData *, struct tagRECT *))(*(_QWORD *)v9 + 40LL))(
          v9,
          *((_QWORD *)this + 5),
          v10,
          a3,
          &v20,
          a4,
          &v27);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      217LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\global\\computescribbleframebuffer.cpp",
      (const char *)(unsigned int)v11);
    v19 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 72LL))(*((_QWORD *)this + 5));
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        203LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\global\\computescribbleframebuffer.cpp",
        (const char *)(unsigned int)v19);
    }
    return (unsigned int)v8;
  }
  CRegion::AddRectangle((const struct FastRegion::Internal::CRgnData **)this + 12, &v27);
  if ( v20 )
  {
    v12 = *((_QWORD *)this + 3);
    v13 = (__int64 *)*((_QWORD *)this + 5);
    v23 = 0;
    v26 = 0;
    v21[0] = 0;
    v21[1] = 0;
    v25 = 0;
    v22 = v12;
    v14 = *v13;
    v24 = v20;
    (*(void (__fastcall **)(__int64 *, __int64, _DWORD *))(v14 + 208))(v13, 1LL, v21);
    v20 = 0;
  }
  CComputeScribbleStopwatch::StopOnGpu(a2, *((struct ID3D12GraphicsCommandList **)this + 5));
  v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 72LL))(*((_QWORD *)this + 5));
  v16 = v15;
  if ( v15 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    234LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\global\\computescribbleframebuffer.cpp",
    (const char *)(unsigned int)v15);
  return v16;
}
