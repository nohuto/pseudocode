/*
 * XREFs of ??0ReEnterLeaveCritIfNotOwnedAtAll@@QEAA@XZ
 * Callers:
 *     EditionWindowBeginLayoutForDCompk
 *     EditionWindowLayoutCompleteForDCompk
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

ReEnterLeaveCritIfNotOwnedAtAll *__fastcall ReEnterLeaveCritIfNotOwnedAtAll::ReEnterLeaveCritIfNotOwnedAtAll(
        ReEnterLeaveCritIfNotOwnedAtAll *this,
        __int64 a2)
{
  int v3; // eax

  v3 = GET_USERCRIT_DISPOSITION(this, a2);
  *(_BYTE *)this = v3 == 0;
  if ( !v3 )
  {
    EnterCrit(1LL, 0LL);
  }
  return this;
}
