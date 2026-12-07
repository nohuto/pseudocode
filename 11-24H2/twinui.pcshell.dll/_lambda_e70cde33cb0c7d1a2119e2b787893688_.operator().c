/*
 * XREFs of ??R_lambda_e70cde33cb0c7d1a2119e2b787893688_@@QEBA@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIViewEventArgs@2345@@Z
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@V_lambda_e70cde33cb0c7d1a2119e2b787893688_@@$0?0PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@3@PEAUIViewEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@EAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@3@PEAUIViewEventArgs@5673@@Z@Details@WRL@Microsoft@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@789Windows@@@Z
 * Callees:
 *     ?OnViewWrapperViewEvent@UndockedSearchAppExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_e70cde33cb0c7d1a2119e2b787893688_::operator()(
        _QWORD *a1,
        struct IUnknown **a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs **a3)
{
  int v6; // edi
  __int64 v8; // rcx
  UndockedSearchAppExperienceManager *v9; // rcx
  __int64 (__fastcall *v10)(UndockedSearchAppExperienceManager *, struct IUnknown *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *); // rax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *v11; // r8
  struct IUnknown *v12; // rdx
  unsigned int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // [rsp+30h] [rbp+8h] BYREF

  v16 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(*(_QWORD *)*a1 + 24LL))(
         *a1,
         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         &v16);
  if ( v6 < 0 )
  {
    v8 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return (unsigned int)v6;
  }
  else if ( v16 )
  {
    v9 = (UndockedSearchAppExperienceManager *)(a1[1] + *((int *)a1 + 6));
    v10 = (__int64 (__fastcall *)(UndockedSearchAppExperienceManager *, struct IUnknown *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *))a1[2];
    v11 = *a3;
    v12 = *a2;
    if ( v10 == UndockedSearchAppExperienceManager::OnViewWrapperViewEvent )
    {
      v13 = UndockedSearchAppExperienceManager::OnViewWrapperViewEvent(v9, v12, v11);
    }
    else
    {
      v13 = v10(v9, v12, v11);
    }
    v14 = v13;
    v15 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return v14;
  }
  else
  {
    return 2147549448LL;
  }
}
