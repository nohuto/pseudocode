/*
 * XREFs of ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x1802A80D0
 * Callers:
 *     ?OnShown@CCachedFileUpdaterUI@@UEAAJXZ @ 0x1802A7200 (-OnShown@CCachedFileUpdaterUI@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41C0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800FFA14 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801615A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180164C6C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180293A88 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18029DA4C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ?HasEmbeddedNull@StringReference@Internal@Windows@@QEBAHXZ @ 0x1802A6CA8 (-HasEmbeddedNull@StringReference@Internal@Windows@@QEBAHXZ.c)
 *     ConstructStringFromCurrentDll @ 0x180374210 (ConstructStringFromCurrentDll.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCachedFileUpdaterUI::put_Title(Microsoft::WRL::Details::WeakReferenceImpl **this, HSTRING a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  HSTRING *v6; // rbx
  HRESULT v7; // edi
  int v8; // eax
  HSTRING v9; // rcx
  PCWSTR StringRawBuffer; // rdi
  PCWSTR v11; // rbx
  int v12; // eax
  HLOCAL v13; // rbx
  HSTRING v14; // rbx
  int v15; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-30h] BYREF
  HSTRING v18; // [rsp+28h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HSTRING string; // [rsp+70h] [rbp+20h] BYREF
  HSTRING v21; // [rsp+80h] [rbp+30h] BYREF
  __int64 v22; // [rsp+88h] [rbp+38h] BYREF

  v22 = 0LL;
  v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(this + 7, &v22);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (HSTRING *)(this + 8);
    if ( a2 )
    {
      v21 = a2;
      Windows::Internal::String::Release((HSTRING *)this + 8);
      v18 = a2;
      if ( Windows::Internal::StringReference::HasEmbeddedNull(&v18) )
      {
        v7 = -2147024809;
        OriginateErrorWithResourceString(0x80070057, 0LL, 0x480u);
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27,
          (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
          (const char *)(unsigned int)v7);
LABEL_8:
        v5 = v7;
        goto LABEL_25;
      }
      v7 = Windows::Internal::String::Initialize((HSTRING *)this + 8, &v21);
      if ( v7 < 0 )
        goto LABEL_7;
    }
    string = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v22 + 224LL))(v22, &string);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C,
        (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
        (const char *)(unsigned int)v8);
LABEL_11:
      Windows::Internal::String::~String(&string);
      goto LABEL_8;
    }
    v21 = 0LL;
    v9 = *v6;
    if ( *v6 )
    {
      hMem = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(v9, 0LL);
      v11 = WindowsGetStringRawBuffer(string, 0LL);
      LocalFree(0LL);
      v12 = ConstructStringFromCurrentDll(&hMem, 9208LL, v11, StringRawBuffer);
      v5 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x34,
          (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
          (const char *)(unsigned int)v12);
        LocalFree(hMem);
LABEL_15:
        Windows::Internal::String::~String(&v21);
        Windows::Internal::String::~String(&string);
        goto LABEL_25;
      }
      v13 = hMem;
      if ( hMem )
      {
        v7 = Windows::Internal::String::_InitializeHelper(&v21, (PCNZWCH)hMem);
        if ( v7 >= 0 )
        {
          LocalFree(v13);
          v14 = v21;
LABEL_22:
          v15 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v22 + 96LL))(v22, v14);
          v5 = v15;
          if ( v15 >= 0 )
          {
            Windows::Internal::String::~String(&v21);
            Windows::Internal::String::~String(&string);
            v5 = 0;
            goto LABEL_25;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x41,
            (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
            (const char *)(unsigned int)v15);
          goto LABEL_15;
        }
      }
      else
      {
        v7 = -2147467261;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37,
        (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
        (const char *)(unsigned int)v7);
      LocalFree(v13);
      Windows::Internal::String::~String(&v21);
      goto LABEL_11;
    }
    v14 = string;
    string = 0LL;
    WindowsDeleteString(0LL);
    v21 = v14;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x22,
    (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
    (const char *)(unsigned int)v4);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v5;
}
