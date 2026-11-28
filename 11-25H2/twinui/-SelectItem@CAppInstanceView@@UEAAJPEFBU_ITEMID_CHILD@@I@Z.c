/*
 * XREFs of ?SelectItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x180293950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180287AAC (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@WRL@Microsoft.c)
 *     ?IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ @ 0x1802907AC (-IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ.c)
 *     ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z @ 0x180294F4C (-_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::SelectItem(CAppInstanceView *this, const struct _ITEMID_CHILD *a2, int a3)
{
  int v5; // ebx
  Microsoft::WRL::Details::WeakReferenceImpl **v6; // rcx
  PCWSTR v7; // rax
  const unsigned __int16 *v8; // rdi
  VARIANT varIn; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  if ( a3 )
  {
    if ( a3 == 1 )
      return 0;
    else
      return (unsigned int)-2147467259;
  }
  else
  {
    v6 = (Microsoft::WRL::Details::WeakReferenceImpl **)((char *)this + 264);
    if ( *v6 )
    {
      v11 = 0LL;
      v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IItemDeselectedSink>>>(v6, &v11);
      if ( v5 >= 0 )
      {
        memset(&varIn, 0, sizeof(varIn));
        v5 = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, __int128 *, VARIANT *))(**((_QWORD **)this + 30) + 136LL))(
               *((_QWORD *)this + 30),
               a2,
               &PKEY_ItemId,
               &varIn);
        if ( v5 >= 0 )
        {
          v7 = VariantToStringWithDefault(&varIn, 0LL);
          v8 = (const unsigned __int16 *)v7;
          if ( v7 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v11 + 48LL))(v11, v7);
            if ( v5 >= 0 && CAppInstanceView::IsWinRTPickerUsingCFD((IUnknown **)this - 5) )
              v5 = CAppInstanceView::_DeselectFileItem((CAppInstanceView *)((char *)this - 40), v8);
          }
          else
          {
            v5 = -2147024809;
          }
          VariantClear(&varIn);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    else
    {
      return 1;
    }
  }
  return (unsigned int)v5;
}
