/*
 * XREFs of CalcSBStuff2
 * Callers:
 *     CalcSBStuff
 * Callees:
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     WPP_RECORDER_AND_TRACE_SF_lddddddddddddddd
 */

char __fastcall CalcSBStuff2(int *a1, int *a2, int *a3, int a4)
{
  int *v4; // rax
  int v7; // ecx
  int v8; // ebx
  int v9; // r8d
  int v10; // r9d
  UINT DpiForSystem; // eax
  INT DpiDependentMetric; // eax
  INT v13; // r8d
  char v14; // bl
  int v15; // r9d
  int v16; // ecx
  int v17; // eax
  int v18; // edi
  INT v19; // edi
  int v20; // r14d
  int v21; // r9d
  INT v22; // edx
  int v23; // ecx
  int v24; // r9d
  int v25; // edx
  INT v26; // edx
  INT v27; // edi
  int v28; // eax
  int v29; // ecx
  char result; // al
  int *v31; // rcx
  int v32; // ebx
  int v33; // edi
  int v34; // esi
  int v35; // ebp
  int v36; // r14d
  int v37; // r15d
  int v38; // r12d
  int v39; // r13d
  __int64 UserSessionState; // rax
  __int64 v41; // [rsp+20h] [rbp-F8h]
  __int64 v42; // [rsp+28h] [rbp-F0h]
  __int64 v43; // [rsp+30h] [rbp-E8h]
  __int64 v44; // [rsp+38h] [rbp-E0h]
  char v45; // [rsp+C0h] [rbp-58h]
  char v46; // [rsp+C4h] [rbp-54h]
  char v47; // [rsp+C8h] [rbp-50h]
  char v48; // [rsp+CCh] [rbp-4Ch]
  int v49; // [rsp+D0h] [rbp-48h]
  int v50; // [rsp+D4h] [rbp-44h]
  int v51; // [rsp+D8h] [rbp-40h]
  int v53; // [rsp+120h] [rbp+8h]
  char v54; // [rsp+130h] [rbp+18h]
  char v55; // [rsp+138h] [rbp+20h]

  v55 = a4;
  v4 = a2 + 1;
  if ( a4 )
  {
    v7 = a2[2];
    v8 = 10;
    v9 = *a2;
    v10 = a2[3];
  }
  else
  {
    v9 = *v4;
    v8 = 11;
    v7 = a2[3];
    v4 = a2;
    v10 = a2[2];
  }
  a1[4] = *v4;
  a1[5] = v10;
  a1[6] = v9;
  a1[7] = v7;
  DpiForSystem = GetDpiForSystem();
  DpiDependentMetric = GetDpiDependentMetric(v8, DpiForSystem);
  a1[8] = DpiDependentMetric;
  v13 = DpiDependentMetric;
  v14 = 1;
  v15 = a1[5];
  v16 = a1[4];
  a1[3] = a3[3];
  a1[2] = a3[2];
  v17 = *a3;
  *a1 = *a3;
  v18 = a3[1];
  a1[1] = v18;
  v46 = 1;
  v19 = v18 - v17 + 1;
  v20 = (v15 - v16) / 2;
  if ( v20 >= v13 )
  {
    v20 = v13;
  }
  v21 = v15 - v20;
  a1[10] = v21;
  a1[9] = v20 + v16;
  v22 = a3[2];
  if ( v22 && v19 )
  {
    v13 = EngMulDiv(v21 - (v20 + v16), v22, v19);
    if ( a1[8] / 2 > v13 )
    {
      v13 = a1[8] / 2;
    }
    a1[8] = v13;
  }
  v23 = 1;
  v24 = v20 + a1[4];
  v25 = a1[5] - v24;
  a1[15] = v24;
  v26 = v25 - v20 - v13;
  a1[14] = v26;
  if ( a3[2] )
  {
    v23 = a3[2];
  }
  v27 = v19 - v23;
  if ( v27 )
  {
    v28 = a1[15] + EngMulDiv(a3[3] - *a3, v26, v27);
  }
  else
  {
    v28 = v24 - 1;
  }
  a1[13] = v28;
  v29 = a1[8];
  v45 = v28;
  v47 = v29 + v28;
  a1[12] = v29 + v28;
  v48 = v29;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (result = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    result = 0;
  }
  v54 = result;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v14 = 0;
    v46 = 0;
  }
  if ( result || v14 )
  {
    v31 = a1;
    v32 = a1[15];
    v33 = a1[14];
    v34 = a1[11];
    v35 = a1[10];
    v36 = a1[9];
    v37 = a1[7];
    v38 = a1[6];
    v39 = a1[5];
    v53 = a1[3];
    v49 = v31[2];
    v50 = v31[1];
    v51 = *v31;
    UserSessionState = W32GetUserSessionState(v31, &WPP_RECORDER_INITIALIZED);
    return WPP_RECORDER_AND_TRACE_SF_lddddddddddddddd(
             WPP_GLOBAL_Control->Logger,
             v54,
             v46,
             *(void **)(UserSessionState + 56744),
             v41,
             v42,
             v43,
             v44,
             v55,
             v51,
             v50,
             v49,
             v53,
             v39,
             v38,
             v37,
             v48,
             v36,
             v35,
             v34,
             v47,
             v45,
             v33,
             v32);
  }
  return result;
}
