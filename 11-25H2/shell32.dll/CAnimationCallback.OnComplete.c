/*
 * XREFs of ?OnComplete@CAnimationCallback@@UEAAXPEAUIAnimation@@W4ETime@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnimationCallback::OnComplete(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    if ( !*(_BYTE *)(a1 + 24) )
    {
      DirectUI::Element::SetLayoutPos(v3, 4294967293LL);
      DirectUI::Element::RemoveListener(*v1, (a1 + 8) & -(__int64)(a1 != 0));
      result = DirectUI::Element::Release(*v1);
      *v1 = 0LL;
    }
  }
  return result;
}
