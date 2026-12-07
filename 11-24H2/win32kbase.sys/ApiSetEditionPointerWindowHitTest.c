/*
 * XREFs of ApiSetEditionPointerWindowHitTest
 * Callers:
 *     ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EditionPointerWindowHitTest
 *     memset
 */

_OWORD *__fastcall ApiSetEditionPointerWindowHitTest(
        _OWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 (*v20)(void); // rax
  int v21; // eax
  _OWORD *v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  _OWORD v30[7]; // [rsp+60h] [rbp-88h] BYREF

  memset(a1, 0, 0x70uLL);
  v20 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17, v16, v18, v19) + 48) + 6120LL);
  if ( v20 )
  {
    v21 = v20();
  }
  else
  {
    v21 = -1073741637;
  }
  if ( v21 >= 0 )
  {
    v22 = EditionPointerWindowHitTest(v30, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
    v23 = v22[1];
    *a1 = *v22;
    v24 = v22[2];
    a1[1] = v23;
    v25 = v22[3];
    a1[2] = v24;
    v26 = v22[4];
    a1[3] = v25;
    v27 = v22[5];
    a1[4] = v26;
    v28 = v22[6];
    a1[5] = v27;
    a1[6] = v28;
  }
  return a1;
}
