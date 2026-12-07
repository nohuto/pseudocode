/*
 * XREFs of ApiSetEditionComputeInputSpaceId
 * Callers:
 *     ?TouchHitTest@CTouchProcessor@@CA?AVCInputDest@@PEBUtagPOINTEREVENTINT@@W4DIT_HITTESTATTRIBUTES@@KKKPEAHPEAU_InputHitTestResult@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionComputeInputSpaceId(unsigned int a1)
{
  __int64 v2; // rbx
  int (*v3)(void); // rax
  __int64 (__fastcall *v4)(_QWORD); // rax

  v2 = 0LL;
  v3 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6072LL);
  if ( v3 )
  {
    if ( v3() >= 0 )
    {
      v4 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6080LL);
      if ( v4 )
      {
        return v4(a1);
      }
    }
  }
  return v2;
}
