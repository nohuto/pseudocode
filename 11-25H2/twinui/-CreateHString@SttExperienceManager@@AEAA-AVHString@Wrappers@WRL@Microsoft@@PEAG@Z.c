/*
 * XREFs of ?CreateHString@SttExperienceManager@@AEAA?AVHString@Wrappers@WRL@Microsoft@@PEAG@Z @ 0x18034D988
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x18034CB60 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800939E0 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 */

HSTRING *__fastcall SttExperienceManager::CreateHString(__int64 a1, HSTRING *a2, const WCHAR *a3)
{
  const WCHAR *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  *a2 = 0LL;
  Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(a2, &v5);
  return a2;
}
