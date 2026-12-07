/*
 * XREFs of ApiSetEditionNonDwmTouchHitTest
 * Callers:
 *     ?TouchHitTest@CTouchProcessor@@CA?AVCInputDest@@PEBUtagPOINTEREVENTINT@@W4DIT_HITTESTATTRIBUTES@@KKKPEAHPEAU_InputHitTestResult@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionNonDwmTouchHitTest
 *     memset
 */

_OWORD *__fastcall ApiSetEditionNonDwmTouchHitTest(_OWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (*v8)(void); // rax
  int v9; // eax
  _OWORD *v10; // rax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  _OWORD v18[7]; // [rsp+20h] [rbp-78h] BYREF

  memset(a1, 0, 0x70uLL);
  v8 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6104LL);
  if ( v8 )
  {
    v9 = v8();
  }
  else
  {
    v9 = -1073741637;
  }
  if ( v9 >= 0 )
  {
    v10 = EditionNonDwmTouchHitTest(v18, a2, a3, a4);
    v11 = v10[1];
    *a1 = *v10;
    v12 = v10[2];
    a1[1] = v11;
    v13 = v10[3];
    a1[2] = v12;
    v14 = v10[4];
    a1[3] = v13;
    v15 = v10[5];
    a1[4] = v14;
    v16 = v10[6];
    a1[5] = v15;
    a1[6] = v16;
  }
  return a1;
}
