/*
 * XREFs of ConvertPointCoordinates
 * Callers:
 *     ?BuildManipulationInputInfo@CTouchProcessor@@QEAAXPEAUtagMANIPULATION_INPUT_INFO@@IPEBUCPointerInputFrame@@@Z
 *     ?EndInertia@CInertiaManager@@QEAA_NXZ
 *     ?IsInDeadzone@RIMDeadzone@@QEAAHAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@01W4tagHANDEDNESS@@@Z
 *     rimGetCompleteFrameFromIVCompleteFrame
 *     SynthesizeMitTouchInput
 * Callees:
 *     ?ConvertCoordinatesWithRoundingNoBounding@@YAHJJJJJPEAJ@Z
 */

__int64 __fastcall ConvertPointCoordinates(__int64 a1, int *a2, int *a3, _QWORD *a4)
{
  int v4; // r10d
  int v6; // eax
  __int64 v8; // rbx
  __int64 v9; // r11
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 plResult; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a2;
  v6 = a3[2];
  v8 = *a3;
  HIDWORD(plResult) = 0;
  v9 = ((int)a1 - v4) * (__int64)(v6 - (int)v8);
  v10 = a2[2] - v4;
  v11 = 2 * v9;
  if ( v9 <= 0 )
  {
    v12 = v11 - v10;
  }
  else
  {
    v12 = v10 + v11;
  }
  v13 = v8 + v12 / (2 * v10);
  if ( (unsigned __int64)(v13 + 0x80000000LL) > 0xFFFFFFFF )
  {
    return 0LL;
  }
  LODWORD(plResult) = v13;
  ConvertCoordinatesWithRoundingNoBounding(a2[1], a2[3], a3[1], a3[3], SHIDWORD(a1), (LONG *)&plResult + 1);
  *a4 = plResult;
  return 1LL;
}
