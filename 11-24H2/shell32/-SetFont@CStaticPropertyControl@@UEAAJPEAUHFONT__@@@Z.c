/*
 * XREFs of ?SetFont@CStaticPropertyControl@@UEAAJPEAUHFONT__@@@Z @ 0x1800F18F0
 * Callers:
 *     ?SetFont@CStaticPropertyControl@@W7EAAJPEAUHFONT__@@@Z @ 0x18041E490 (-SetFont@CStaticPropertyControl@@W7EAAJPEAUHFONT__@@@Z.c)
 * Callees:
 *     ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z @ 0x1800F1980 (-SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CStaticPropertyControl::SetFont(CStaticPropertyControl *this, HFONT a2)
{
  int result; // eax
  __int64 v5; // rcx

  result = CPropertyControlBase::SetFont(this, a2);
  if ( result >= 0 )
  {
    v5 = *((_QWORD *)this + 34);
    if ( v5 )
      return (*(__int64 (__fastcall **)(__int64, HFONT))(*(_QWORD *)v5 + 48LL))(v5, a2);
  }
  return result;
}
