/*
 * XREFs of ?IsUIAccess@CMouseEvent@CMouseProcessor@@QEBA_NXZ
 * Callers:
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 * Callees:
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall CMouseProcessor::CMouseEvent::IsUIAccess(CMouseProcessor::CMouseEvent *this)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    return *(_BYTE *)(CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)this, (ULONG_PTR)v3) + 12);
  }
  else
  {
    return *(_DWORD *)(*((_QWORD *)this + 1) + 184LL) != 0;
  }
}
