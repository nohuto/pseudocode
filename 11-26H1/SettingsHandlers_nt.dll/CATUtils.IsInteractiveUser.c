/*
 * XREFs of ?IsInteractiveUser@CATUtils@@SAHXZ
 * Callers:
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z
 *     ?DeleteATSettings@SettingsCopier@@CAJAEAVCRegKey@ATL@@@Z
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ
 *     ?LoadSettings@StartList@@AEAAJXZ
 *     ?SaveSettings@StartList@@AEAAJXZ
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 * Callees:
 *     __security_check_cookie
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
  {
    return 0;
  }
  v2 = CheckTokenMembership(0LL, v1, &IsMember);
  FreeSid(SidToCheck);
  if ( !v2 || !IsMember )
  {
    return 0;
  }
  return v0;
}
