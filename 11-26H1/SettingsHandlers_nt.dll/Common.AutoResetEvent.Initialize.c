/*
 * XREFs of ?Initialize@AutoResetEvent@Common@@QEAAJXZ
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z
 * Callees:
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z
 *     ?GetHResultFromLastError@Common@@YAJXZ
 *     WINRT_IMPL_CreateEventW
 */

signed int __fastcall Common::AutoResetEvent::Initialize(Common **this)
{
  void *v2; // rdx
  Common *v3; // rcx
  Common *EventW; // rbx
  Common *v5; // rax

  EventW = (Common *)WINRT_IMPL_CreateEventW(0LL, 0, 0, 0LL);
  v5 = *this;
  if ( *this != EventW )
  {
    Common::CloseHandleHelper(*this, v2);
    v5 = EventW;
    *this = EventW;
  }
  if ( (((unsigned __int64)v5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    return 0;
  }
  else
  {
    return Common::GetHResultFromLastError(v3);
  }
}
