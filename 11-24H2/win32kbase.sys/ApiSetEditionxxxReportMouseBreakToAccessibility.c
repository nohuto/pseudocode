/*
 * XREFs of ApiSetEditionxxxReportMouseBreakToAccessibility
 * Callers:
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionxxxReportMouseBreakToAccessibility
 */

__int64 __fastcall ApiSetEditionxxxReportMouseBreakToAccessibility(__int64 a1, __int128 *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned int v6; // ebp
  unsigned int v7; // ebx
  int (*v8)(void); // rax
  __int64 v9; // r9
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  v4 = a3;
  v6 = a1;
  v7 = 1;
  v8 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 6800LL);
  if ( v8 && v8() >= 0 )
  {
    v11 = *a2;
    return (unsigned int)EditionxxxReportMouseBreakToAccessibility(v6, &v11, v4, v9);
  }
  return v7;
}
