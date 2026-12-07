/*
 * XREFs of VidSchiCreateNativeFenceLog
 * Callers:
 *     VidSchCreateHwQueue
 * Callees:
 *     ??_GVIDMM_SCH_LOG@@AEAAPEAXI@Z
 *     ?CreateSchLog@VIDMM_SCH_LOG@@SAJPEAVVIDMM_GLOBAL@@I_KPEAPEAV1@PEAPEAXPEA_KPEAVVIDMM_PROCESS@@W4VIDMM_SCH_LOG_TYPE@@@Z
 *     ?DdiSetNativeFenceLogBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_SETNATIVEFENCELOGBUFFER@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall VidSchiCreateNativeFenceLog(_QWORD *a1)
{
  __int64 v1; // rax
  VIDMM_SCH_LOG *v2; // rsi
  __int64 v4; // r15
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rcx
  VIDMM_PROCESS *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r15
  __int64 v17; // rsi
  ADAPTER_RENDER *v18; // rcx
  ADAPTER_RENDER *v19; // rcx
  __int64 result; // rax
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  VIDMM_SCH_LOG *v23; // [rsp+50h] [rbp-B0h] BYREF
  VIDMM_SCH_LOG *v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v27[10]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v28[10]; // [rsp+C0h] [rbp-40h] BYREF

  v1 = a1[5];
  v2 = 0LL;
  v24 = 0LL;
  v21 = 0LL;
  v25 = 0LL;
  v4 = *(_QWORD *)(v1 + 16);
  v5 = *(_QWORD *)(v1 + 8);
  v23 = 0LL;
  v6 = *(_QWORD *)(v4 + 24);
  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 40) + 8LL) + 64LL);
  if ( v7 )
  {
    v8 = *(VIDMM_PROCESS **)(v7 + 8);
  }
  else
  {
    v8 = 0LL;
  }
  v9 = *(unsigned __int16 *)(v4 + 4);
  v10 = *(_QWORD *)(v6 + 688);
  if ( (unsigned int)v9 < *(_DWORD *)(v6 + 760) )
  {
    v10 += 8 * v9;
  }
  v11 = VIDMM_SCH_LOG::CreateSchLog(
          *(VIDMM_GLOBAL **)(*(_QWORD *)(v6 + 8) + 768LL),
          *(unsigned __int16 *)(*(_QWORD *)v10 + 6LL),
          3112LL,
          &v24,
          &v21,
          &v25,
          v8,
          1);
  if ( v11 >= 0 )
  {
    v12 = v21;
    v22 = 0LL;
    v26 = 0LL;
    *(_QWORD *)(v21 + 16) = 64LL;
    *(_DWORD *)(v12 + 8) = 1;
    v13 = *(unsigned __int16 *)(v4 + 4);
    v14 = *(_QWORD *)(v6 + 688);
    if ( (unsigned int)v13 < *(_DWORD *)(v6 + 760) )
    {
      v14 += 8 * v13;
    }
    v11 = VIDMM_SCH_LOG::CreateSchLog(
            *(VIDMM_GLOBAL **)(*(_QWORD *)(v6 + 8) + 768LL),
            *(unsigned __int16 *)(*(_QWORD *)v14 + 6LL),
            3112LL,
            &v23,
            &v22,
            &v26,
            0LL,
            0);
    if ( v11 >= 0 )
    {
      v15 = v22;
      *(_QWORD *)(v22 + 16) = 64LL;
      *(_DWORD *)(v15 + 8) = 2;
      v16 = v21;
      v17 = v22;
      if ( g_NativeFenceDebugTest )
      {
        goto LABEL_13;
      }
      memset(v27, 0, sizeof(v27));
      v18 = *(ADAPTER_RENDER **)(v6 + 8);
      v27[0] = a1[14];
      v27[3] = v25;
      LODWORD(v27[1]) = 64;
      v27[2] = v21;
      v11 = ADAPTER_RENDER::DdiSetNativeFenceLogBuffer(v18, (struct _DXGKARG_SETNATIVEFENCELOGBUFFER *)v27);
      if ( v11 >= 0 )
      {
        memset(v28, 0, sizeof(v28));
        v19 = *(ADAPTER_RENDER **)(v6 + 8);
        v28[0] = a1[14];
        v28[3] = v26;
        LODWORD(v28[1]) = 64;
        v28[2] = v17;
        v11 = ADAPTER_RENDER::DdiSetNativeFenceLogBuffer(v19, (struct _DXGKARG_SETNATIVEFENCELOGBUFFER *)v28);
        if ( v11 >= 0 )
        {
LABEL_13:
          a1[35] = v24;
          a1[38] = v23;
          result = 0LL;
          a1[36] = v16;
          a1[39] = v17;
          return result;
        }
      }
    }
    v2 = v23;
  }
  if ( v24 )
  {
    VIDMM_SCH_LOG::`scalar deleting destructor'(v24);
  }
  if ( v2 )
  {
    VIDMM_SCH_LOG::`scalar deleting destructor'(v2);
  }
  return (unsigned int)v11;
}
