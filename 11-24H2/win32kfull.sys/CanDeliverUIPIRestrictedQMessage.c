/*
 * XREFs of ?CanDeliverUIPIRestrictedQMessage@@YA_NAEBUtagQMSG@@PEBUtagPROCESSINFO@@@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CanDeliverUIPIRestrictedQMessage(const struct tagQMSG *a1, const struct tagPROCESSINFO *a2)
{
  char *v3; // rbx
  _BYTE v5[24]; // [rsp+20h] [rbp-28h] BYREF

  v3 = (char *)a2 + 296;
  if ( !(unsigned __int8)UIPrivilegeIsolation::SourceSecurityIdentityStorage::IsValid((__int64)a1 + 124) )
  {
    return UIPrivilegeIsolation::CheckAccess((__int64)a1 + 112, (__int64)v3, 0LL);
  }
  UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize((__int64)a1 + 124, (__int64)v5);
  return UIPrivilegeIsolation::CheckAccess((__int64)v5, v3);
}
