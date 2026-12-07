/*
 * XREFs of _lambda_39dab218442facafdc832f69bfd8c780_::operator()
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___::DoInvoke
 * Callees:
 *     ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualConflictsDialogHWNDElement@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z
 *     WPP_SF_Dd
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_39dab218442facafdc832f69bfd8c780_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 Graphic; // rbx
  void *v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h]
  int v8; // [rsp+20h] [rbp-18h]
  __int64 v9; // [rsp+28h] [rbp-10h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v8 = *(_DWORD *)(a1 + 8);
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x46u,
      (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
      *(_DWORD *)(a1 + 4),
      v8);
  }
  v11 = 0LL;
  if ( (int)CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(a2, &v11) >= 0 )
  {
    LOBYTE(v9) = 0;
    LOBYTE(v7) = 0;
    LOBYTE(v4) = 2;
    Graphic = DirectUI::Value::CreateGraphic(*(_QWORD *)(a1 + 16), v4, 0xFFFFFFFFLL, 0LL, v7, v9);
    v10 = 0LL;
    CValuePtr::Release((CValuePtr *)&v10);
    v10 = Graphic;
    if ( Graphic )
    {
      *(_QWORD *)(a1 + 16) = 0LL;
      IndividualConflictsDialogHWNDElement::SetConflictItemThumbnail(
        v11,
        *(_DWORD *)a1,
        *(unsigned int *)(a1 + 4),
        *(_DWORD *)(a1 + 8),
        Graphic);
    }
    CValuePtr::Release((CValuePtr *)&v10);
  }
  v6 = *(void **)(a1 + 16);
  if ( v6 )
  {
    DeleteObject(v6);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
