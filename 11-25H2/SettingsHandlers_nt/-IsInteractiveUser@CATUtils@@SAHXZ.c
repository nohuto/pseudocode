/*
 * XREFs of ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x18029C3E4
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802926BC (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1802931C0 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1802933B4 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x180295988 (-GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1802964EC (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x180296EB4 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180297354 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x18029B604 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 *     ?DeleteATSettings@SettingsCopier@@CAJAEAVCRegKey@ATL@@@Z @ 0x18029B8DC (-DeleteATSettings@SettingsCopier@@CAJAEAVCRegKey@ATL@@@Z.c)
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x18029BF74 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 */

__int64 CATUtils::IsInteractiveUser(void)
{
  unsigned int v0; // edi
  PSID v1; // rdx
  BOOL v2; // ebx
  BOOL IsMember; // [rsp+60h] [rbp-20h] BYREF
  PSID SidToCheck; // [rsp+68h] [rbp-18h] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+70h] [rbp-10h] BYREF

  *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
  IsMember = 0;
  v0 = 1;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  SidToCheck = 0LL;
  if ( AllocateAndInitializeSid(&pIdentifierAuthority, 1u, 4u, 0, 0, 0, 0, 0, 0, 0, &SidToCheck) )
  {
    v1 = SidToCheck;
  }
  else
  {
    v1 = 0LL;
    SidToCheck = 0LL;
  }
  if ( !v1 )
    return 0;
  v2 = CheckTokenMembership(0LL, v1, &IsMember);
  FreeSid(SidToCheck);
  if ( !v2 || !IsMember )
    return 0;
  return v0;
}
