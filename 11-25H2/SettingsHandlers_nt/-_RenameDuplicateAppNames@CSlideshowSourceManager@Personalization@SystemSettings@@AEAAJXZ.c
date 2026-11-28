/*
 * XREFs of ?_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ @ 0x18019F238
 * Callers:
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18019E99C (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180100EAC (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180104BA4 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x18019B92C (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18019C40C (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_RenameDuplicateAppNames(
        SystemSettings::Personalization::CSlideshowSourceManager *this)
{
  int v2; // ebx
  __int64 v3; // rsi
  char v4; // r12
  __int64 v5; // r14
  PCWSTR StringRawBuffer; // rax
  int v7; // eax
  PCWSTR v8; // rax
  int v9; // eax
  HSTRING v11; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING v12; // [rsp+28h] [rbp-D8h] BYREF
  wchar_t Buffer[264]; // [rsp+30h] [rbp-D0h] BYREF

  v2 = 0;
  memset_0(Buffer, 0, 0x208uLL);
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= *((_DWORD *)this + 64) )
      break;
    v4 = 0;
    v5 = (unsigned int)(v3 + 1);
    do
    {
      if ( (unsigned int)v5 >= *((_DWORD *)this + 64) )
        break;
      if ( Windows::Internal::operator==(
             (HSTRING *)(*((_QWORD *)this + 31) + 24 * v3),
             (HSTRING *)(*((_QWORD *)this + 31) + 24 * v5)) )
      {
        v4 = 1;
        StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 31) + 24 * v5 + 16), 0LL);
        v7 = StringCchPrintfW(Buffer, 260LL, L" (%s)", StringRawBuffer);
        v12 = 0LL;
        v2 = v7;
        if ( v7 >= 0 )
          v2 = Windows::Internal::String::_InitializeHelper(&v12, (PCNZWCH)Buffer);
        v11 = 0LL;
        if ( v2 >= 0 )
        {
          v2 = Windows::Internal::String::Concat((HSTRING *)(*((_QWORD *)this + 31) + 24 * v5), &v12, &v11);
          if ( v2 >= 0 )
            v2 = Windows::Internal::String::Initialize((HSTRING *)(*((_QWORD *)this + 31) + 24 * v5), &v11);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v11);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v12);
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v2 >= 0 );
    if ( v4 )
    {
      v8 = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 31) + 24 * v3 + 16), 0LL);
      v9 = StringCchPrintfW(Buffer, 260LL, L" (%s)", v8);
      v11 = 0LL;
      v2 = v9;
      if ( v9 >= 0 )
        v2 = Windows::Internal::String::_InitializeHelper(&v11, (PCNZWCH)Buffer);
      v12 = 0LL;
      if ( v2 >= 0 )
      {
        v2 = Windows::Internal::String::Concat((HSTRING *)(*((_QWORD *)this + 31) + 24 * v3), &v11, &v12);
        if ( v2 >= 0 )
          v2 = Windows::Internal::String::Initialize((HSTRING *)(*((_QWORD *)this + 31) + 24 * v3), &v12);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v12);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v11);
    }
    v3 = (unsigned int)(v3 + 1);
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
