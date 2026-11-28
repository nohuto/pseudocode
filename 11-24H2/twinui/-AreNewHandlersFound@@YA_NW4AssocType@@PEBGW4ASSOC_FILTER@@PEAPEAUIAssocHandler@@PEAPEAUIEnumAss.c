/*
 * XREFs of ?AreNewHandlersFound@@YA_NW4AssocType@@PEBGW4ASSOC_FILTER@@PEAPEAUIAssocHandler@@PEAPEAUIEnumAssocHandlers@@@Z @ 0x1801238C0
 * Callers:
 *     ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x18012485C (-s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180020398 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18010F94C (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ??$As@UIAssocHandlerPromptCount@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerPromptCount@@@WRL@Microsoft@@@Details@12@@Z @ 0x180122CC0 (--$As@UIAssocHandlerPromptCount@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall AreNewHandlersFound(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v6; // si
  __int64 v7; // rbx
  unsigned int (__fastcall *v8)(__int64, __int64, __int64 **); // rdi
  __int64 v9; // rax
  int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  void *v13; // [rsp+38h] [rbp-28h] BYREF
  void **v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  char v16; // [rsp+50h] [rbp-10h]
  __int64 *v17; // [rsp+88h] [rbp+28h] BYREF

  a5 = 0LL;
  v17 = 0LL;
  v6 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&a5);
  if ( (int)SHAssocEnumHandlersForProtocolByApplicationInternal(
              a2,
              4096LL,
              &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
              &a5) >= 0 )
  {
    do
    {
      v7 = a5;
      v8 = *(unsigned int (__fastcall **)(__int64, __int64, __int64 **))(*(_QWORD *)a5 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
      if ( v8(v7, 1LL, &v17) )
        break;
      v13 = 0LL;
      v9 = *v17;
      v15 = 0LL;
      v14 = &v13;
      v16 = 1;
      v10 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v9 + 32))(v17, &v15);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v14);
      if ( v10 < 0 )
      {
        v12 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerPromptCount>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v17,
                    &v12) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, 0LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
      }
      else
      {
        v6 = 1;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v13);
    }
    while ( !v6 );
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&a5);
  return v6;
}
