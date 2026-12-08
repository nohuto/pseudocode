/*
 * XREFs of ??0ReEnterLeaveCritIfNotOwnedAtAll@@QEAA@XZ
 * Callers:
 *     EditionWindowBeginLayoutForDCompk
 *     EditionWindowLayoutCompleteForDCompk
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

ReEnterLeaveCritIfNotOwnedAtAll *__fastcall ReEnterLeaveCritIfNotOwnedAtAll::ReEnterLeaveCritIfNotOwnedAtAll(
        ReEnterLeaveCritIfNotOwnedAtAll *this)
{
  int v2; // eax

  v2 = GET_USERCRIT_DISPOSITION();
  *(_BYTE *)this = v2 == 0;
  if ( !v2 )
  {
    EnterCrit(1LL, 0LL);
  }
  return this;
}
