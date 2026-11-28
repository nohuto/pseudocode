/*
 * XREFs of ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x1800587A4
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180028F60 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     GetLastError_0 @ 0x18005E9EE (GetLastError_0.c)
 *     WINRT_IMPL_CreateEventW @ 0x18005EC66 (WINRT_IMPL_CreateEventW.c)
 */

signed int __fastcall Common::AutoResetEvent::Initialize(HANDLE *this)
{
  char *EventW; // rbx
  char *v3; // rax
  signed int result; // eax

  EventW = (char *)WINRT_IMPL_CreateEventW(0LL, 0, 0, 0LL);
  v3 = (char *)*this;
  if ( *this != EventW )
  {
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(*this);
    *this = EventW;
    v3 = EventW;
  }
  if ( ((unsigned __int64)(v3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    return 0;
  result = GetLastError_0();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
