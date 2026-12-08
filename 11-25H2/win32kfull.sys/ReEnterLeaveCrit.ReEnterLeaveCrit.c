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
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

ReEnterLeaveCrit *__fastcall ReEnterLeaveCrit::ReEnterLeaveCrit(ReEnterLeaveCrit *this)
{
  int v2; // eax

  v2 = GET_USERCRIT_DISPOSITION();
  *(_BYTE *)this = v2 == 2;
  if ( v2 != 2 )
  {
    EnterCrit(1LL, 0LL);
  }
  return this;
}
