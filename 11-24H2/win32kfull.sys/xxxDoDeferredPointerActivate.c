/*
 * XREFs of xxxDoDeferredPointerActivate
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     INPUTDEST_FROM_PWND
 */

__int64 __fastcall xxxDoDeferredPointerActivate(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // rbx
  _OWORD *v6; // rax
  __int64 v7; // r8
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  _OWORD v14[7]; // [rsp+20h] [rbp-E8h] BYREF
  _DWORD v15[28]; // [rsp+90h] [rbp-78h] BYREF

  result = ValidateHwnd(*(_QWORD *)(a1 + 16));
  v4 = result;
  if ( result )
  {
    v5 = *(_QWORD *)(W32GetUserSessionState(v3) + 3256);
    v6 = INPUTDEST_FROM_PWND(v15, v4);
    v7 = *(_QWORD *)(a1 + 40);
    v8 = v6[1];
    v14[0] = *v6;
    v9 = v6[2];
    v14[1] = v8;
    v10 = v6[3];
    v14[2] = v9;
    v11 = v6[4];
    v14[3] = v10;
    v12 = v6[5];
    v14[4] = v11;
    v13 = v6[6];
    v14[5] = v12;
    v14[6] = v13;
    return CTouchProcessor::DoDeferredPointerActivate(v5, (__int64)v14, v7);
  }
  return result;
}
