/*
 * XREFs of ??0ReEnterLeaveCrit@@QEAA@XZ
 * Callers:
 *     ?DxLddmSharedPrimaryUnLockNotification@@YAJU_LUID@@I@Z
 *     ?xxxUserBeep@@YAHKK_N@Z
 *     EditionIsUsermodeRIMAccessAllowed
 *     FreeDesktop
 *     UserSetTimer
 *     xxxProcessHidInput
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

ReEnterLeaveCrit *__fastcall ReEnterLeaveCrit::ReEnterLeaveCrit(ReEnterLeaveCrit *this)
{
  bool v2; // al

  v2 = IS_USERCRIT_OWNED_EXCLUSIVE();
  *(_BYTE *)this = v2;
  if ( !v2 )
  {
    EnterCrit(1LL, 0LL);
  }
  return this;
}
