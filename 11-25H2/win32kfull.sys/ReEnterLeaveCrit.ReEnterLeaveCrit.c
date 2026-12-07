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

ReEnterLeaveCrit *__fastcall ReEnterLeaveCrit::ReEnterLeaveCrit(ReEnterLeaveCrit *this, __int64 a2)
{
  int v3; // eax

  v3 = GET_USERCRIT_DISPOSITION(this, a2);
  *(_BYTE *)this = v3 == 2;
  if ( v3 != 2 )
  {
    EnterCrit(1LL, 0LL);
  }
  return this;
}
