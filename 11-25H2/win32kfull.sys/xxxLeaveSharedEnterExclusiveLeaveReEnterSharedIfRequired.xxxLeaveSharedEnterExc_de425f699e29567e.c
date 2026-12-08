/*
 * XREFs of ??0xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired@@QEAA@XZ
 * Callers:
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired *__fastcall xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired::xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired(
        xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired *this)
{
  bool v2; // al

  v2 = IS_USERCRIT_OWNED_SHAREDONLY();
  *(_BYTE *)this = v2;
  if ( !v2 && !IS_USERCRIT_OWNED_EXCLUSIVE() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 145);
  }
  if ( *(_BYTE *)this )
  {
    UserSessionSwitchLeaveCrit();
    EnterCrit(1LL, 0LL);
  }
  return this;
}
