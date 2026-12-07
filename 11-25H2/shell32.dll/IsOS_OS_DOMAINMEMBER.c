/*
 * XREFs of ?IsOS_OS_DOMAINMEMBER@@YAHXZ
 * Callers:
 *     ?_CanSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?GetSystemInformation@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z
 *     ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?TaskCondEval_IsMachineOnDomain@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 IsOS_OS_DOMAINMEMBER(void)
{
  int v0; // eax
  unsigned int v1; // ebx
  _NETSETUP_JOIN_STATUS v2; // ecx
  LPWSTR NameBuffer; // [rsp+20h] [rbp-28h] BYREF
  _NETSETUP_JOIN_STATUS BufferType; // [rsp+28h] [rbp-20h] BYREF

  v0 = `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember;
  v1 = 0;
  if ( !`IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember )
  {
    NameBuffer = 0LL;
    BufferType = NetSetupUnknownStatus;
    if ( NetGetJoinInformation(0LL, &NameBuffer, &BufferType) )
    {
      v2 = NetSetupUnknownStatus;
    }
    else
    {
      if ( NameBuffer )
      {
        NetApiBufferFree(NameBuffer);
      }
      v2 = BufferType;
    }
    v0 = (v2 != NetSetupDomainName) + 1;
    `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
