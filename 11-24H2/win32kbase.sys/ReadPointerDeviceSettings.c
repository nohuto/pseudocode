/*
 * XREFs of ReadPointerDeviceSettings
 * Callers:
 *     _lambda_a418699817c89276d1581a788dfe45e0_::_lambda_invoker_cdecl_
 *     xxxSystemParametersInfo
 * Callees:
 *     ?LoadPointerDeviceTouchSettings@@YAHXZ
 *     ApiSetEditionOverrideUserTouchGestureSettings
 *     GetDWORDSettingValuesEx
 */

__int64 __fastcall ReadPointerDeviceSettings(__int64 a1, _DWORD *a2)
{
  int v3; // ebx
  unsigned int v4; // esi
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbp
  int v11; // ebx
  _DWORD *v12; // rdx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  __int64 v28; // r14
  int v29; // eax
  __int64 v31; // r14
  int v32; // eax

  v3 = a1;
  v4 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v10 = UserSessionState;
  v11 = v3 - 146;
  if ( v11 )
  {
    if ( v11 != 32 )
    {
      return v4;
    }
    v31 = *(_QWORD *)(UserSessionState + 19704);
    if ( !*(_DWORD *)(UserSessionState + 19696)
      && (unsigned int)GetDWORDSettingValuesEx(9LL, *(_QWORD *)(UserSessionState + 19704), 1LL, 0LL) )
    {
      *(_DWORD *)(v10 + 19696) = 1;
    }
    v32 = *(_DWORD *)(v31 + 12);
    if ( v32 == -1 )
    {
      v32 = *(_DWORD *)(v31 + 8);
    }
    *a2 = v32;
  }
  else
  {
    if ( !*(_DWORD *)(UserSessionState + 18704) || !*(_DWORD *)(UserSessionState + 18736) )
    {
      LoadPointerDeviceTouchSettings(v7, v6);
    }
    ApiSetEditionOverrideUserTouchGestureSettings(*(_QWORD *)(v10 + 18712), *(_QWORD *)(v10 + 18744), v8, v9);
    v12 = *(_DWORD **)(v10 + 18712);
    *a2 = (unsigned int)(v12[3] - 1) > 0xFFFFFFFD;
    v13 = v12[7];
    if ( v13 == -1 )
    {
      v13 = v12[6];
    }
    a2[1] = v13;
    v14 = v12[11];
    if ( v14 == -1 )
    {
      v14 = v12[10];
    }
    a2[2] = v14;
    v15 = v12[15];
    if ( v15 == -1 )
    {
      v15 = v12[14];
    }
    a2[3] = v15;
    v16 = v12[19];
    if ( v16 == -1 )
    {
      v16 = v12[18];
    }
    a2[5] = v16;
    v17 = v12[23];
    if ( v17 == -1 )
    {
      v17 = v12[22];
    }
    a2[6] = v17;
    v18 = v12[27];
    if ( v18 == -1 )
    {
      v18 = v12[26];
    }
    a2[7] = v18;
    v19 = v12[31];
    if ( v19 == -1 )
    {
      v19 = v12[30];
    }
    a2[8] = v19;
    v20 = v12[35];
    if ( v20 == -1 )
    {
      v20 = v12[34];
    }
    a2[9] = v20;
    v21 = v12[39];
    if ( v21 == -1 )
    {
      v21 = v12[38];
    }
    a2[10] = v21;
    v22 = v12[43];
    if ( v22 == -1 )
    {
      v22 = v12[42];
    }
    a2[11] = v22;
    v23 = v12[47];
    if ( v23 == -1 )
    {
      v23 = v12[46];
    }
    a2[12] = v23;
    v24 = v12[51];
    if ( v24 == -1 )
    {
      v24 = v12[50];
    }
    a2[13] = v24;
    v25 = v12[55];
    if ( v25 == -1 )
    {
      v25 = v12[54];
    }
    a2[14] = v25;
    v26 = v12[59];
    if ( v26 == -1 )
    {
      v26 = v12[58];
    }
    a2[15] = v26;
    v27 = v12[63];
    if ( v27 == -1 )
    {
      v27 = v12[62];
    }
    a2[16] = v27;
    v28 = *(_QWORD *)(v10 + 18744);
    if ( !*(_DWORD *)(v10 + 18736) )
    {
      GetDWORDSettingValuesEx(3LL, *(_QWORD *)(v10 + 18744), 1LL, 0LL);
    }
    v29 = *(_DWORD *)(v28 + 12);
    if ( v29 == -1 )
    {
      v29 = *(_DWORD *)(v28 + 8);
    }
    a2[4] = v29;
  }
  return 1;
}
