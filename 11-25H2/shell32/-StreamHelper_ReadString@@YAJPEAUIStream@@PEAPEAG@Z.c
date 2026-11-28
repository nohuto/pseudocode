/*
 * XREFs of ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1800AC698
 * Callers:
 *     ?ReadLinkedKey@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x1800AC438 (-ReadLinkedKey@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 *     ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z @ 0x1800AC4A0 (-ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z.c)
 *     ?Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z @ 0x18012D280 (-Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064DE0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180064DE0.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StreamHelper_ReadString(struct IStream *a1, unsigned __int16 **a2)
{
  unsigned int v4; // edi
  int v5; // eax
  const char *v6; // r9
  unsigned int v7; // ebx
  void **cotaskmem_string_nothrow; // rax
  unsigned __int16 *v10; // rbx
  unsigned __int64 v11; // r8
  int v12; // eax
  unsigned int v13; // esi
  __int64 v14; // r9
  __int64 v15; // rdx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v18; // [rsp+40h] [rbp-20h] BYREF
  int v19; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v4 = 0;
  *a2 = 0LL;
  v17 = 0LL;
  LODWORD(v18) = 0;
  v5 = ((__int64 (__fastcall *)(struct IStream *, unsigned __int64 *, __int64, unsigned __int16 **))a1->lpVtbl->Read)(
         a1,
         &v17,
         8LL,
         &v18);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v5);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v7);
    return v7;
  }
  else
  {
    if ( !v17 )
      return 0LL;
    v18 = 0LL;
    cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow((wil *)&pv, 0LL, v17, v6);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)&v18,
      cotaskmem_string_nothrow);
    if ( pv )
      CoTaskMemFree(pv);
    v10 = v18;
    if ( !v18 )
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)0x8007000ELL);
      return v4;
    }
    v11 = 2LL * (unsigned int)v17;
    if ( v11 > 0xFFFFFFFF )
    {
      v13 = -2147024362;
      v14 = 2147942934LL;
      v15 = 112LL;
    }
    else
    {
      v19 = 0;
      v12 = ((__int64 (__fastcall *)(struct IStream *, unsigned __int16 *, unsigned __int64, int *))a1->lpVtbl->Read)(
              a1,
              v18,
              v11,
              &v19);
      v13 = v12;
      if ( v12 >= 0 )
      {
        *a2 = v10;
        return v4;
      }
      v14 = (unsigned int)v12;
      v15 = 115LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v14);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v18);
    return v13;
  }
}
