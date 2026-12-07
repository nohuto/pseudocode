/*
 * XREFs of ?UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ
 * Callers:
 *     ??1ThemeAppModelWrapper@@QEAA@XZ
 *     ?OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ
 * Callees:
 *     ??$AutoHandleCloseHKEY@PEAUHKEY__@@@Common@@YAXPEAUHKEY__@@@Z
 */

void __fastcall ThemeAppModelWrapper::UnRegisterForNotifications(ThemeAppModelWrapper *this)
{
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v3; // rax

  if ( *((_BYTE *)this + 33) )
  {
    UnregisterWaitEx(*((HANDLE *)this + 5), (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    *((_QWORD *)this + 5) = 0LL;
    Common::AutoHandleCloseHKEY<HKEY__ *>(*((HKEY *)this + 7));
    *((_QWORD *)this + 7) = 0LL;
    *((_BYTE *)this + 33) = 0;
  }
  if ( *((_BYTE *)this + 32) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0LL);
    v3 = WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0LL);
    if ( (int)UnregisterNotification((__int64)L"AppExtension", (__int64)v3, (__int64)StringRawBuffer) >= 0 )
    {
      *((_BYTE *)this + 32) = 0;
    }
  }
}
