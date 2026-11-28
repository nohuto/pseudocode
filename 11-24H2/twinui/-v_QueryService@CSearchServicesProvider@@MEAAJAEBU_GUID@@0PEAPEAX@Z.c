/*
 * XREFs of ?v_QueryService@CSearchServicesProvider@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802DA2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180039C58 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E82C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800720F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchServicesProvider::v_QueryService(
        CSearchServicesProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int Instance; // ebx
  __int64 v9; // rax
  IUnknown **v10; // rdi
  __int64 *ppv; // rax
  IUnknown *v12; // rcx
  __int64 v13; // rax
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  Instance = -2147467262;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    (char)a3,
    (__int64)a4);
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data4;
  if ( v9 )
  {
    v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SearchServicesProvider.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SearchServicesProvider.Revision )
      v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SearchServicesProvider.SubAuthority;
    if ( !v13 )
    {
      v12 = (IUnknown *)((char *)this - 32);
      return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))v12->QueryInterface)(v12, a3, a4);
    }
  }
  else
  {
    v10 = (IUnknown **)((char *)this + 80);
    if ( *((_QWORD *)this + 10) )
      goto LABEL_9;
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)this + 10);
    Instance = CoCreateInstance(
                 &CLSID_SearchServices,
                 0LL,
                 1u,
                 &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                 (LPVOID *)ppv);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite(*v10, *((IUnknown **)this - 1));
      v15 = 0LL;
      Instance = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
                   (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this - 1,
                   &v15);
      if ( Instance >= 0 )
        Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v10)->__vftable[1].AddRef)(*v10, v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      if ( Instance >= 0 )
      {
LABEL_9:
        v12 = *v10;
        return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))v12->QueryInterface)(
                 v12,
                 a3,
                 a4);
      }
    }
  }
  return (unsigned int)Instance;
}
