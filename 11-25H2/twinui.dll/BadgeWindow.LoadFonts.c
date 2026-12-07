/*
 * XREFs of ?LoadFonts@BadgeWindow@@AEAAJI@Z
 * Callers:
 *     ?SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?LoadFontIndirectFromResource@FontHelpers@@YA_NAEAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall BadgeWindow::LoadFonts(void **this, int a2)
{
  HFONT v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  HFONT v7; // rax
  void *v9[2]; // [rsp+30h] [rbp-D0h] BYREF
  LOGFONTW v10; // [rsp+40h] [rbp-C0h] BYREF
  LOGFONTW lf; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  memset_0(&lf, 0, sizeof(lf));
  if ( FontHelpers::LoadFontIndirectFromResource((__int64)&lf, a2) )
  {
    v9[0] = 0LL;
    v4 = CreateFontIndirectW(&lf);
    wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::reset(
      v9,
      v4);
    if ( v9[0] )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>>::swap(
        this + 17,
        v9);
      memset_0(&v10, 0, sizeof(v10));
      lf = v10;
      v5 = StringCchCopyW((char *)lf.lfFaceName, 32LL, (char *)L"Bitlocker MDL2 Assets");
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          402LL,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
          (const char *)(unsigned int)v5);
LABEL_7:
        wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>(v9);
        return v6;
      }
      lf.lfWeight = 400;
      lf.lfHeight = (int)(float)((float)(17 * a2) / -100.0);
      v7 = CreateFontIndirectW(&lf);
      wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::reset(
        v9,
        v7);
      if ( v9[0] )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>>::swap(
          this + 18,
          v9);
        v6 = 0;
        goto LABEL_7;
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>(v9);
  }
  return 2147500037LL;
}
