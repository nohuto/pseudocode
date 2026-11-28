/*
 * XREFs of ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x1801C0584
 * Callers:
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1801C03E0 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800314F8 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x18003B410 (-reset@-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_Destroy@@YAH.c)
 *     ImageList_Destroy @ 0x18003B478 (ImageList_Destroy.c)
 *     ImageList_ReplaceIcon @ 0x18003C3E4 (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x18003C454 (ImageList_Create.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180145DFC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180145E24 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180216DAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPinPropertyControl::EnsureImageList(CPinPropertyControl *this)
{
  struct _IMAGELIST **v2; // rsi
  int v3; // edi
  struct _IMAGELIST *v4; // rax
  unsigned int LastError; // edi
  struct _IMAGELIST *v7; // rbx
  HMODULE Library; // rax
  const char *v9; // r9
  HICON ImageW; // rdi
  __int64 v11; // r9
  __int64 v12; // rdx
  int Mirrored; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  HICON cy; // [rsp+60h] [rbp+30h] BYREF
  HMODULE v16; // [rsp+68h] [rbp+38h] BYREF
  struct _IMAGELIST *v17; // [rsp+70h] [rbp+40h]

  v2 = (struct _IMAGELIST **)((char *)this + 336);
  if ( !*((_QWORD *)this + 42) )
  {
    LODWORD(cy) = 0;
    SHLogicalToPhysicalDPIMetric(*((HWND *)this + 13), 0x31u, (int *)&cy);
    v3 = (int)cy;
    v4 = ImageList_Create((int)cy, (int)cy, 0x21u, 1, 1);
    wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>::reset(
      v2,
      v4);
    if ( !*v2 )
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (int)"shell\\shell32\\pincontrol.cpp",
        (const char *)0x8007000ELL);
      return LastError;
    }
    v7 = ImageList_Create(v3, v3, 0x2021u, 1, 1);
    v17 = v7;
    if ( !v7 )
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8C,
        (int)"shell\\shell32\\pincontrol.cpp",
        (const char *)0x8007000ELL);
      return LastError;
    }
    Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
    v16 = Library;
    if ( !Library )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x8F,
                    (unsigned int)"shell\\shell32\\pincontrol.cpp",
                    v9);
LABEL_16:
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v16);
      ImageList_Destroy(v7);
      return LastError;
    }
    ImageW = (HICON)LoadImageW(Library, (LPCWSTR)0x13EC, 1u, v3, v3, 0);
    cy = ImageW;
    if ( ImageList_ReplaceIcon(*v2, -1, ImageW) == -1 )
    {
      LastError = -2147024882;
      v11 = 2147942414LL;
      v12 = 148LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v12, (int)"shell\\shell32\\pincontrol.cpp", (const char *)v11);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>(&cy);
      goto LABEL_16;
    }
    if ( ImageList_ReplaceIcon(v7, -1, ImageW) == -1 )
    {
      LastError = -2147024882;
      v11 = 2147942414LL;
      v12 = 150LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 43);
    Mirrored = ImageList_GetMirrored(v7, (struct IImageList **)this + 43);
    LastError = Mirrored;
    if ( Mirrored < 0 )
    {
      v11 = (unsigned int)Mirrored;
      v12 = 152LL;
      goto LABEL_15;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>(&cy);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v16);
    ImageList_Destroy(v7);
  }
  return 0LL;
}
