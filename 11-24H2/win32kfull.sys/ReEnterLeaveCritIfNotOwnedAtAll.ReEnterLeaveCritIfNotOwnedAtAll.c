/*
 * XREFs of ??0ReEnterLeaveCritIfNotOwnedAtAll@@QEAA@XZ
 * Callers:
 *     EditionWindowBeginLayoutForDCompk
 *     EditionWindowLayoutCompleteForDCompk
 * Callees:
 *     ?IS_USERCRIT_NOTOWNED_AT_ALL@@YA_NXZ
 */

ReEnterLeaveCritIfNotOwnedAtAll *__fastcall ReEnterLeaveCritIfNotOwnedAtAll::ReEnterLeaveCritIfNotOwnedAtAll(
        ReEnterLeaveCritIfNotOwnedAtAll *this,
        __int64 a2)
{
  bool v3; // al

  v3 = IS_USERCRIT_NOTOWNED_AT_ALL((__int64)this, a2);
  *(_BYTE *)this = v3;
  if ( v3 )
  {
    EnterCrit(1LL, 0LL);
  }
  return this;
}
