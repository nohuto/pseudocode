/*
 * XREFs of ?SetTextColor@CStaticPropertyControl@@UEAAJK@Z @ 0x18041E4A0
 * Callers:
 *     ?SetTextColor@CStaticPropertyControl@@W7EAAJK@Z @ 0x18041E4F0 (-SetTextColor@CStaticPropertyControl@@W7EAAJK@Z.c)
 * Callees:
 *     ?SetTextColor@CPropertyControlBase@@UEAAJK@Z @ 0x180161490 (-SetTextColor@CPropertyControlBase@@UEAAJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStaticPropertyControl::SetTextColor(CStaticPropertyControl *this, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  result = CPropertyControlBase::SetTextColor(this, a2);
  if ( (int)result >= 0 )
  {
    v5 = *((_QWORD *)this + 34);
    if ( v5 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, a2);
  }
  return result;
}
