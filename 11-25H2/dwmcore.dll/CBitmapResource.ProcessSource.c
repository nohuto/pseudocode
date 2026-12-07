/*
 * XREFs of ?ProcessSource@CBitmapResource@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_BITMAPRESOURCE_SOURCE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$emplace@PEAUIUnknown@@@?$vector_facade@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@$07$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@1@V?$basic_iterator@$$CBV?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@1@PEAUIUnknown@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetSource@CBitmapResource@@IEAAJPEAUIWICBitmap@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBitmapResource::ProcessSource(
        CBitmapResource *this,
        struct CResourceTable *a2,
        struct IWICBitmapSource **a3)
{
  signed __int32 v5; // eax
  unsigned __int32 v6; // edi
  __int64 v7; // r9
  __int64 *v8; // rcx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  struct CResourceTable *v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 10);
  v5 = CBitmapResource::SetSource(this, a3[1]);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x14u, 0LL);
  }
  v7 = (__int64)a3[1];
  if ( v7 )
  {
    v8 = (__int64 *)(*((_QWORD *)this + 3) + 5832LL);
    v11 = *(struct CResourceTable **)(*((_QWORD *)this + 3) + 5840LL);
    detail::vector_facade<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>,8,1,detail::liberal_expansion_policy>>::emplace<IUnknown *>(
      v8,
      &v10,
      &v11,
      v7);
    ((void (__fastcall *)(struct IWICBitmapSource *))a3[1]->lpVtbl->Release)(a3[1]);
  }
  (*(void (__fastcall **)(CBitmapResource *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL, 0LL);
  return v6;
}
