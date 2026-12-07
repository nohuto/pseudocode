/*
 * XREFs of ?CoalesceInputSourceMouseMoves@CMouseProcessor@@AEAAXPEAUtagQ@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 *     ?SetSystemPendingMouseMoveData@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 * Callees:
 *     ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 *     ?IsSameEffectiveIdentity@SourceSecurityIdentity@UIPrivilegeIsolation@@QEBA_NAEBV12@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsEqualInputSource
 *     PostPendingMouseMove
 */

void __fastcall CMouseProcessor::CoalesceInputSourceMouseMoves(
        CMouseProcessor *this,
        struct tagQ *a2,
        struct tagINPUT_MESSAGE_SOURCE *a3,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a4)
{
  struct tagTHREADINFO *v7; // rdx
  char v8; // al
  _BYTE v9[24]; // [rsp+20h] [rbp-38h] BYREF

  if ( a3 )
  {
    Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
    if ( (*((_DWORD *)a2 + 125) & 0x20) != 0 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize(
          (struct tagQ *)((char *)a2 + 280),
          (ULONG_PTR)v9);
        if ( !UIPrivilegeIsolation::SourceSecurityIdentity::IsSameEffectiveIdentity(
                (UIPrivilegeIsolation::SourceSecurityIdentity *)v9,
                a4) )
        {
          v7 = PtiCurrent();
          v8 = _InterlockedCompareExchange((volatile signed __int32 *)v7 + 134, 0, 0);
          goto LABEL_10;
        }
      }
      if ( !IsEqualInputSource((_DWORD *)a2 + 68, a3)
        && (*((_DWORD *)a2 + 69) & 0xFFFFFFFB) != 0
        && (a3->originId & 0xFFFFFFFB) != 0 )
      {
        v8 = _InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0);
LABEL_10:
        if ( (v8 & 1) == 0 )
        {
          PostPendingMouseMove(a2, (__int64)v7);
        }
      }
    }
  }
}
