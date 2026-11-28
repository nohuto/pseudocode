/*
 * XREFs of ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ACA3C
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18001B698 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListItem@@@12@XZ @ 0x18010C2BC (--$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionListItem@@@12@X.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionListItem::CreateInstance(
        struct Windows::Foundation::IExtensionRegistration *a1,
        struct IExtensionStateManager *a2,
        struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rbx
  int v8; // edi
  struct Windows::Foundation::IExtensionRegistration *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = (struct Windows::Foundation::IExtensionRegistration *)a3;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionListItem,>(&v10);
  v7 = (__int64)v10;
  if ( v10 )
  {
    if ( a1 )
    {
      if ( *((struct Windows::Foundation::IExtensionRegistration **)v10 + 4) != a1 )
      {
        v10 = a1;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
        v10 = *(struct Windows::Foundation::IExtensionRegistration **)(v7 + 32);
        *(_QWORD *)(v7 + 32) = a1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      }
      if ( *(struct IExtensionStateManager **)(v7 + 40) != a2 )
      {
        if ( a2 )
          (*(void (__fastcall **)(struct IExtensionStateManager *))(*(_QWORD *)a2 + 8LL))(a2);
        v10 = *(struct Windows::Foundation::IExtensionRegistration **)(v7 + 40);
        *(_QWORD *)(v7 + 40) = a2;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
      }
      *(_BYTE *)(v7 + 584) = 0;
      v8 = (*(__int64 (__fastcall **)(struct IExtensionStateManager *, __int64, __int64))(*(_QWORD *)a2 + 24LL))(
             a2,
             v7,
             v7 + 56);
      if ( v8 >= 0 )
        v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v7)(
               v7,
               &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
               a4);
    }
    else
    {
      v8 = -2147467259;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v8;
}
