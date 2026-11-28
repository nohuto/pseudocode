/*
 * XREFs of ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x18007AF8C
 * Callers:
 *     SystemSettings::DataModel::MagnifierGetDisplayCountText @ 0x18007CD98 (SystemSettings--DataModel--MagnifierGetDisplayCountText.c)
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007D078 (-PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetTimeDifferenceDescription@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAJPEAPEAUHSTRING__@@PEBGK@Z @ 0x180085F78 (-GetTimeDifferenceDescription@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAJ.c)
 *     ?_PopulateTabletInfo@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A6808 (-_PopulateTabletInfo@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRING__@.c)
 *     ?Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D5540 (-Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18001C68C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x1800208B8 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180020C1C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F400 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 SystemSettings::DataModel::FormatMessageArgAllocHString(LPCVOID lpSource, HSTRING *a2, HSTRING *a3, ...)
{
  unsigned __int64 v4; // rdi
  int v5; // ebx
  signed int LastError; // eax
  const WCHAR *v7; // rbx
  UINT32 v8; // eax
  va_list Arguments; // [rsp+48h] [rbp-19h] BYREF
  WCHAR Buffer[4]; // [rsp+50h] [rbp-11h] BYREF
  __int64 v12; // [rsp+58h] [rbp-9h]
  __int64 v13; // [rsp+60h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  HSTRING string; // [rsp+80h] [rbp+1Fh]
  HSTRING *v17; // [rsp+D8h] [rbp+77h] BYREF

  v17 = a3;
  va_copy(Arguments, (va_list)&v17);
  *(_QWORD *)Buffer = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(Buffer);
  v4 = -1LL;
  v12 = -1LL;
  v13 = -1LL;
  if ( FormatMessageW(0x500u, lpSource, 0, 0, Buffer, 0, &Arguments) )
  {
    v5 = 0;
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
  }
  Arguments = 0LL;
  if ( v5 >= 0 )
  {
    v7 = *(const WCHAR **)Buffer;
    string = 0LL;
    do
      ++v4;
    while ( *(_WORD *)(*(_QWORD *)Buffer + 2 * v4) );
    if ( v4 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      JUMPOUT(0x18007B0B9LL);
    }
    v8 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v4);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, v7, v8, v4);
    v5 = WindowsDuplicateString(string, a2);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(Buffer);
  return (unsigned int)v5;
}
