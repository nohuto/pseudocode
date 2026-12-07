/*
 * XREFs of ApiSetEditionPhysicalToLogicalDPIPointWithInputDestHint
 * Callers:
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 *     ?MouseSpeedHitTest@CMouseProcessor@@CA?AUtagINPUTDEST@@PEAUtagPOINT@@PEBU_SUBPIXELS@@GG_KKPEAXW4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionPhysicalToLogicalDPIPointWithInputDestHint
 */

__int64 (*__fastcall ApiSetEditionPhysicalToLogicalDPIPointWithInputDestHint(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(void)
{
  __int64 (*result)(void); // rax

  *a1 = a2;
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 7024LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      return (__int64 (*)(void))EditionPhysicalToLogicalDPIPointWithInputDestHint((__int64)a1, a2, a3, a4);
    }
  }
  return result;
}
