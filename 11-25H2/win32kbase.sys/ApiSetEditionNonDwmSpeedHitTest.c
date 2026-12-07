/*
 * XREFs of ApiSetEditionNonDwmSpeedHitTest
 * Callers:
 *     ?MouseSpeedHitTest@CMouseProcessor@@CA?AUtagINPUTDEST@@PEAUtagPOINT@@PEBU_SUBPIXELS@@GG_KKPEAXW4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionNonDwmSpeedHitTest
 *     memset
 */

_OWORD *__fastcall ApiSetEditionNonDwmSpeedHitTest(_OWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 (*v12)(void); // rax
  int v13; // eax
  _OWORD *v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  _OWORD v22[7]; // [rsp+20h] [rbp-78h] BYREF

  memset(a1, 0, 0x70uLL);
  v12 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48) + 6056LL);
  if ( v12 )
  {
    v13 = v12();
  }
  else
  {
    v13 = -1073741637;
  }
  if ( v13 >= 0 )
  {
    v14 = EditionNonDwmSpeedHitTest(v22, a2, a3, a4);
    v15 = v14[1];
    *a1 = *v14;
    v16 = v14[2];
    a1[1] = v15;
    v17 = v14[3];
    a1[2] = v16;
    v18 = v14[4];
    a1[3] = v17;
    v19 = v14[5];
    a1[4] = v18;
    v20 = v14[6];
    a1[5] = v19;
    a1[6] = v20;
  }
  return a1;
}
