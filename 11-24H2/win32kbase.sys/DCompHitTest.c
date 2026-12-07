/*
 * XREFs of DCompHitTest
 * Callers:
 *     ?MouseSpeedHitTest@CMouseProcessor@@CA?AUtagINPUTDEST@@PEAUtagPOINT@@PEBU_SUBPIXELS@@GG_KKPEAXW4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 *     ?TouchHitTest@CTouchProcessor@@CA?AVCInputDest@@PEBUtagPOINTEREVENTINT@@W4DIT_HITTESTATTRIBUTES@@KKKPEAHPEAU_InputHitTestResult@@@Z
 * Callees:
 *     ?SpeedHitTest@CSpatialProcessor@@SA?AVCInputDest@@PEAU_InputHitTestRequest@@PEAU_InputHitTestResult@@@Z
 *     __security_check_cookie
 *     HMUnlockObject
 */

_OWORD *__fastcall DCompHitTest(_OWORD *a1, __int64 a2, __int64 a3)
{
  _OWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  bool v7; // zf
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int64 v14; // rcx
  _BYTE v16[80]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v17; // [rsp+70h] [rbp-48h]
  int v18; // [rsp+7Ch] [rbp-3Ch]

  v4 = CSpatialProcessor::SpeedHitTest(v16, a2, a3);
  v7 = v18 == 0;
  v8 = v4[1];
  *a1 = *v4;
  v9 = v4[2];
  a1[1] = v8;
  v10 = v4[3];
  a1[2] = v9;
  v11 = v4[4];
  a1[3] = v10;
  v12 = v4[5];
  a1[4] = v11;
  v13 = v4[6];
  a1[5] = v12;
  a1[6] = v13;
  if ( !v7 )
  {
    v14 = v17;
    v17 = 0LL;
    if ( v14 )
    {
      HMUnlockObject(v14, v5, v6);
    }
  }
  return a1;
}
