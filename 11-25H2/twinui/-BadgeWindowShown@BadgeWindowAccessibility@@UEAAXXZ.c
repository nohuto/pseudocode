/*
 * XREFs of ?BadgeWindowShown@BadgeWindowAccessibility@@UEAAXXZ @ 0x1801E34F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ @ 0x1801E3820 (-RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ.c)
 */

void __fastcall BadgeWindowAccessibility::BadgeWindowShown(BadgeWindowAccessibility *this)
{
  IRawElementProviderSimple *v1; // rbx
  HRESULT v2; // eax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (IRawElementProviderSimple *)((char *)this - 24);
  *((_BYTE *)this + 24) = 1;
  v2 = UiaRaiseAutomationEvent((IRawElementProviderSimple *)this - 3, 20000);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAC,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)v2);
  v3 = BadgeWindowAccessibility::RaiseNamePropertyChangedEvent(v1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAD,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)v3);
}
