/*
 * XREFs of ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x1800D3BD8
 * Callers:
 *     SystemSettings::DataModel::MagnifierGetDisplayCountText @ 0x1800D806C (SystemSettings--DataModel--MagnifierGetDisplayCountText.c)
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800D84F8 (-PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 *     ?GetTimeDifferenceDescription@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAJPEAPEAUHSTRING__@@PEBGK@Z @ 0x1800E3AA8 (-GetTimeDifferenceDescription@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAJ.c)
 *     ?_PopulateTabletInfo@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x180100F1C (-_PopulateTabletInfo@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRING__@.c)
 *     ?Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18012AFF0 (-Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180036BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x18003C350 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800501AC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DBEF0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 SystemSettings::DataModel::FormatMessageArgAllocHString(LPCVOID lpSource, HSTRING *a2, HSTRING *a3, ...)
{
  unsigned __int64 v4; // rdi
  int v5; // edx
  unsigned int v6; // r8d
  int v7; // ebx
  signed int LastError; // eax
  const WCHAR *v9; // rbx
  UINT32 v10; // eax
  va_list Arguments; // [rsp+48h] [rbp-19h] BYREF
  WCHAR Buffer[4]; // [rsp+50h] [rbp-11h] BYREF
  __int64 v14; // [rsp+58h] [rbp-9h]
  __int64 v15; // [rsp+60h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  HSTRING string; // [rsp+80h] [rbp+1Fh]
  HSTRING *v19; // [rsp+D8h] [rbp+77h] BYREF

  v19 = a3;
  va_copy(Arguments, (va_list)&v19);
  *(_QWORD *)Buffer = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(Buffer);
  v4 = -1LL;
  v14 = -1LL;
  v15 = -1LL;
  if ( FormatMessageW(0x500u, lpSource, 0, 0, Buffer, 0, &Arguments) )
  {
    v7 = 0;
  }
  else
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
  }
  Arguments = 0LL;
  if ( v7 >= 0 )
  {
    v9 = *(const WCHAR **)Buffer;
    string = 0LL;
    do
      ++v4;
    while ( *(_WORD *)(*(_QWORD *)Buffer + 2 * v4) );
    if ( v4 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      JUMPOUT(0x1800D3D05LL);
    }
    v10 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v4, v5, v6);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, v9, v10, v4);
    v7 = WindowsDuplicateString(string, a2);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(Buffer);
  return (unsigned int)v7;
}
