/*
 * XREFs of ApiSetEditionxxxReportMouseBreakToAccessibilityWithSourceIdentity
 * Callers:
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionxxxReportMouseBreakToAccessibilityWithSourceIdentity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int v6; // esi
  __int64 (__fastcall *v7)(_QWORD, __int64, _QWORD); // rax

  v4 = a3;
  v6 = a1;
  v7 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48)
                                                         + 6816LL);
  if ( v7 )
  {
    return v7(v6, a2, v4);
  }
  else
  {
    return 1LL;
  }
}
