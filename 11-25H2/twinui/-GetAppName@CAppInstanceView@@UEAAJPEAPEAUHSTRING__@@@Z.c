/*
 * XREFs of ?GetAppName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18028C140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9790 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180164D7C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x180283970 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::GetAppName(CAppInstanceView *this, HSTRING *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  int v5; // eax
  HRESULT v6; // ebx
  int v7; // eax
  int v8; // eax
  HRESULT v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v13[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct _ITEMIDLIST_RELATIVE *v15; // [rsp+50h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+30h] BYREF
  HSTRING string; // [rsp+68h] [rbp+38h] BYREF

  v13[0] = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 25);
  v4 = **v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  v5 = v4(v3, &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f, v13);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v15 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)v13[0] + 40LL))(v13[0], &v15);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x358,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v7);
LABEL_16:
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v15);
      goto LABEL_17;
    }
    pv = 0LL;
    CoTaskMemFree(0LL);
    v8 = DisplayNameOfAsString(0LL, (const ITEMIDLIST *)v15, 0, (LPWSTR *)&pv);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35C,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v8);
LABEL_15:
      CoTaskMemFree(pv);
      goto LABEL_16;
    }
    string = 0LL;
    if ( pv )
    {
      v6 = Windows::Internal::String::_InitializeHelper(&string, (PCNZWCH)pv);
      if ( v6 >= 0 )
      {
        v9 = WindowsDuplicateString(string, a2);
        v6 = v9;
        if ( v9 >= 0 )
        {
          Windows::Internal::String::~String(&string);
          CoTaskMemFree(pv);
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v15);
          v6 = 0;
          goto LABEL_17;
        }
        v10 = (unsigned int)v9;
        v11 = 865LL;
        goto LABEL_14;
      }
    }
    else
    {
      v6 = -2147467261;
    }
    v10 = (unsigned int)v6;
    v11 = 864LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)v10);
    Windows::Internal::String::~String(&string);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x356,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)(unsigned int)v5);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  return (unsigned int)v6;
}
