/*
 * XREFs of ?DoMethod@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPatternSupported@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@QEAAJHPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::DoMethod(
        __int64 a1,
        __int64 a2,
        unsigned int *a3)
{
  if ( (_DWORD)a2 == 9 )
  {
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 16LL))(a1, *((_QWORD *)a3 + 1), *a3);
  }
  if ( (_DWORD)a2 == 10 )
  {
    return BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::IsPatternSupported(
             a1,
             *a3,
             *((_BYTE **)a3 + 1));
  }
  return DirectUI::ElementProxy::DoMethod(a1, a2, (__int64)a3, (__int64)a3);
}
