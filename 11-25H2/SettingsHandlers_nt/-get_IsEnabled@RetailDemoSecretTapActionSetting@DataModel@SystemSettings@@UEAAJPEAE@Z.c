/*
 * XREFs of ?get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18024C240
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x18024C1BC (-_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::get_IsEnabled(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        unsigned __int8 *a2,
        __int64 a3,
        unsigned int a4)
{
  int v5; // eax
  unsigned __int8 v6; // bl
  _NETSETUP_JOIN_STATUS v7; // ecx
  DWORD JoinInformation; // eax
  _NETSETUP_JOIN_STATUS BufferType; // [rsp+48h] [rbp+28h] BYREF
  LPWSTR NameBuffer; // [rsp+50h] [rbp+30h] BYREF
  LPWSTR v12; // [rsp+58h] [rbp+38h] BYREF

  if ( !SystemSettings::DataModel::RetailDemoSecretTapActionSetting::_IsRetailDemoSupported(this, (__int64)a2, a3, a4) )
    goto LABEL_17;
  v5 = `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember;
  v6 = 1;
  if ( !`IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember )
  {
    NameBuffer = 0LL;
    BufferType = NetSetupUnknownStatus;
    if ( NetGetJoinInformation(0LL, &NameBuffer, &BufferType) )
    {
      v7 = NetSetupUnknownStatus;
    }
    else
    {
      if ( NameBuffer )
        NetApiBufferFree(NameBuffer);
      v7 = BufferType;
    }
    v5 = (v7 != NetSetupDomainName) + 1;
    `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember = v5;
  }
  if ( v5 == 1 )
    goto LABEL_17;
  BufferType = NetSetupUnknownStatus;
  v12 = 0LL;
  LODWORD(NameBuffer) = 0;
  JoinInformation = NetGetJoinInformation(0LL, &v12, (PNETSETUP_JOIN_STATUS)&NameBuffer);
  if ( !JoinInformation || JoinInformation == 50 )
  {
    if ( (_DWORD)NameBuffer != 3 && (int)DsrIsDeviceJoined(&BufferType, 0LL) < 0 )
      BufferType = NetSetupUnknownStatus;
    NetApiBufferFree(v12);
  }
  if ( BufferType )
LABEL_17:
    v6 = 0;
  *a2 = v6;
  return 0LL;
}
