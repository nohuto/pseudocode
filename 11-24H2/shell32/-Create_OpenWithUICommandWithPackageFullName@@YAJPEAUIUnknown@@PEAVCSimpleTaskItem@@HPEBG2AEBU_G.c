/*
 * XREFs of ?Create_OpenWithUICommandWithPackageFullName@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG2AEBU_GUID@@PEAPEAX@Z @ 0x1802A2198
 * Callers:
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z @ 0x1802AAC18 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036280 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800556A0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Release@CSimpleUICommand@@UEAAKXZ @ 0x1801C4550 (-Release@CSimpleUICommand@@UEAAKXZ.c)
 *     ??0COpenWithUICommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG@Z @ 0x1801C54B8 (--0COpenWithUICommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG@Z.c)
 *     ?QueryInterface@COpenWithUICommandWithPackageFullName@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E5D60 (-QueryInterface@COpenWithUICommandWithPackageFullName@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_OpenWithUICommandWithPackageFullName(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        __int64 a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        const struct _GUID *a6,
        void **ppv)
{
  void **v10; // rsi
  void **v11; // rax
  __int64 v12; // r9
  void **v13; // rdi
  const char *v14; // r9
  unsigned int Interface; // ebx

  v10 = ppv;
  *ppv = 0LL;
  v11 = (void **)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v11;
  ppv = v11;
  if ( v11 )
  {
    COpenWithUICommand::COpenWithUICommand((COpenWithUICommand *)v11, a1, a2, v12, a4);
    *v13 = &COpenWithUICommandWithPackageFullName::`vftable'{for `CObjectWithSite'};
    v13[2] = &COpenWithUICommandWithPackageFullName::`vftable'{for `IUICommand2'};
    v13[7] = &COpenWithUICommandWithPackageFullName::`vftable'{for `IServiceProvider'};
    v13[8] = &COpenWithUICommandWithPackageFullName::`vftable'{for `IOpenWithTypeOverride'};
    v13[10] = &COpenWithUICommandWithPackageFullName::`vftable';
    v13[11] = 0LL;
    wil::make_cotaskmem_string_nothrow((wil *)&ppv, a5, 0xFFFFFFFFFFFFFFFFuLL, v14);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      v13 + 11,
      (void **)&ppv);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&ppv);
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    Interface = COpenWithUICommandWithPackageFullName::QueryInterface(
                  (COpenWithUICommandWithPackageFullName *)v13,
                  &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                  v10);
    CSimpleUICommand::Release((CSimpleUICommand *)v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
