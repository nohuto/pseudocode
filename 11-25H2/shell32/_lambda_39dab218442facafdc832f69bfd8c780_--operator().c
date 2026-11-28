/*
 * XREFs of _lambda_39dab218442facafdc832f69bfd8c780_::operator() @ 0x1804A5454
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___::DoInvoke @ 0x1804A67B0 (CSafeElementProxy--InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___--DoInvoke.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801248C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     WPP_SF_Dd @ 0x18025B708 (WPP_SF_Dd.c)
 *     ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualConflictsDialogHWNDElement@@@Z @ 0x1804A4048 (--$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualC.c)
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x1804A9A80 (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFL.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_39dab218442facafdc832f69bfd8c780_::operator()(HBITMAP *a1, __int64 a2)
{
  DirectUI::Value *Graphic; // rbx
  HBITMAP v5; // rcx
  DirectUI::Value *v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x46u,
      (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
      *((_DWORD *)a1 + 1));
  v7 = 0LL;
  if ( (int)CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(a2, &v7) >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic(a1[2], 2u, 0xFFFFFFFF, 0, 0, 0);
    v6 = 0LL;
    CValuePtr::Release(&v6);
    v6 = Graphic;
    if ( Graphic )
    {
      a1[2] = 0LL;
      IndividualConflictsDialogHWNDElement::SetConflictItemThumbnail(
        v7,
        *(unsigned int *)a1,
        *((unsigned int *)a1 + 1),
        *((unsigned int *)a1 + 2),
        Graphic);
    }
    CValuePtr::Release(&v6);
  }
  v5 = a1[2];
  if ( v5 )
  {
    DeleteObject(v5);
    a1[2] = 0LL;
  }
}
