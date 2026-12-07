/*
 * XREFs of ?DoMethod@?$BaseElementProxy@VBannerAccProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BaseElementProxy<BannerAccProxy,DirectUI::ElementProxy>::DoMethod(
        __int64 a1,
        __int64 a2,
        unsigned int *a3)
{
  _BYTE *v5; // rbx
  __int64 v6; // rcx
  unsigned int v7; // eax

  if ( (_DWORD)a2 == 9 )
  {
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 16LL))(a1, *((_QWORD *)a3 + 1), *a3);
  }
  if ( (_DWORD)a2 != 10 )
  {
    return DirectUI::ElementProxy::DoMethod(a1, a2, (__int64)a3, (__int64)a3);
  }
  v5 = (_BYTE *)*((_QWORD *)a3 + 1);
  v6 = *a3;
  *v5 = 0;
  v7 = DirectUI::Schema::PatternFromPatternId(v6);
  return DirectUI::ElementProxy::IsPatternSupported(a1, v7, (__int64)v5);
}
