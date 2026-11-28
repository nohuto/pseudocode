/*
 * XREFs of _lambda_b4f9414eac3a1293372c1ef2ab9252c9_::operator() @ 0x180499A98
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___::DoInvoke @ 0x18049AF30 (CSafeElementProxy--InvokeHelper__lambda_b4f9414eac3a1293372c1ef2ab9252c9___--DoInvoke.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18012B0C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     WPP_SF_Dd @ 0x18025EDE8 (WPP_SF_Dd.c)
 *     ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualConflictsDialogHWNDElement@@@Z @ 0x1804988D8 (--$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualC.c)
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x18049E408 (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFL.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_b4f9414eac3a1293372c1ef2ab9252c9_::operator()(HBITMAP *a1, __int64 a2)
{
  DirectUI::Value *Graphic; // rbx
  HBITMAP v5; // rcx
  DirectUI::Value *v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x46u,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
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
