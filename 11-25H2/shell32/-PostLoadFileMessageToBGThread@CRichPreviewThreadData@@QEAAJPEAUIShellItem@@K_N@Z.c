/*
 * XREFs of ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K_N@Z @ 0x180491848
 * Callers:
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180490B90 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?LoadWithPreparedHandler@CPreviewHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@W4HANDLERFLAGS@@PEAVCRichPreviewThreadData@@_N@Z @ 0x180490CB0 (-LoadWithPreparedHandler@CPreviewHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@W4HANDLERFLAGS@@PEAVCRich.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ @ 0x1801EE978 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_1801EE978.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x18022D3B8 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x18026CA5C (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRichPreviewThreadData::PostLoadFileMessageToBGThread(
        CRichPreviewThreadData *this,
        IUnknown *a2,
        unsigned int a3,
        char a4)
{
  LPARAM v5; // rsi
  HRESULT v7; // edi
  _DWORD *v8; // rbx
  _DWORD *v9; // rax
  LPSTREAM ppStm[2]; // [rsp+20h] [rbp-48h] BYREF

  v5 = a3;
  ppStm[0] = 0LL;
  v7 = CoMarshalInterThreadInterfaceInStream(&IID_IShellItem, a2, ppStm);
  if ( v7 < 0 )
    return (unsigned int)v7;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
  {
    v8 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      *(LPSTREAM *)v8 = ppStm[0];
      v8[2] = v5;
      *((_BYTE *)v8 + 12) = a4;
    }
    else
    {
      v8 = 0LL;
    }
    ppStm[1] = (LPSTREAM)v8;
    if ( v8 )
    {
      v7 = CRichPreviewThreadData::_PostMessageToBGThread(this, 0x402u, (WPARAM)v8, 0LL);
      if ( v7 >= 0 )
      {
        v8 = 0LL;
        v9 = 0LL;
LABEL_9:
        if ( v9 )
          operator delete(v8, (const struct std::nothrow_t *)0x10);
        return (unsigned int)v7;
      }
    }
    else
    {
      v7 = -2147024882;
    }
    SafeReleaseMarshalInterface(ppStm);
    v9 = v8;
    goto LABEL_9;
  }
  v7 = CRichPreviewThreadData::_PostMessageToBGThread(this, 0x402u, (WPARAM)ppStm[0], v5);
  if ( v7 < 0 )
    SafeReleaseMarshalInterface(ppStm);
  return (unsigned int)v7;
}
