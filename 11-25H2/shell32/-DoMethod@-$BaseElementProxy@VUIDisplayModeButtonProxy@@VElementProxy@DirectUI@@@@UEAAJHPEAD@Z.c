/*
 * XREFs of ?DoMethod@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z @ 0x1804A2170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::DoMethod(
        DirectUI::ElementProxy *a1,
        int a2,
        unsigned int *a3)
{
  if ( a2 == 9 )
    return (*(__int64 (__fastcall **)(DirectUI::ElementProxy *, _QWORD, _QWORD))(*(_QWORD *)a1 + 16LL))(
             a1,
             *((_QWORD *)a3 + 1),
             *a3);
  if ( a2 == 10 )
    return BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::IsPatternSupported(
             a1,
             *a3,
             *((_QWORD *)a3 + 1));
  return DirectUI::ElementProxy::DoMethod(a1, a2, (char *)a3);
}
