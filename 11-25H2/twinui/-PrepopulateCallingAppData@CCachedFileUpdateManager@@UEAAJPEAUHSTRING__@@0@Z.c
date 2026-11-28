/*
 * XREFs of ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x1802B5FB0
 * Callers:
 *     ?PrepopulateCallingAppData@CCachedFileUpdateManager@@WBDI@EAAJPEAUHSTRING__@@0@Z @ 0x1802B6020 (-PrepopulateCallingAppData@CCachedFileUpdateManager@@WBDI@EAAJPEAUHSTRING__@@0@Z.c)
 * Callees:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1802B5D98 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CCachedFileUpdateManager::PrepopulateCallingAppData(
        CCachedFileUpdateManager *this,
        HSTRING a2,
        HSTRING a3)
{
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v6; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
  v6 = WindowsGetStringRawBuffer(a2, 0LL);
  CCallerInformation::PopulateFromCallingProcess((CCachedFileUpdateManager *)((char *)this + 224), v6, StringRawBuffer);
  return 0LL;
}
