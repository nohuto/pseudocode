/*
 * XREFs of ACPIFanPrepareImpactZoneSupport
 * Callers:
 *     ACPIFanStartDevice
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     ACPIFanValidateImpactZoneSupport
 *     AMLIEvalPkgDataElement
 *     AMLIFreeDataBuffs
 *     WPP_RECORDER_SF_Ddqss
 *     WPP_RECORDER_SF_dDqss
 *     WPP_RECORDER_SF_ddqss
 *     WPP_RECORDER_SF_Dqss
 *     WPP_RECORDER_SF_dqss
 */

void __fastcall ACPIFanPrepareImpactZoneSupport(__int64 a1)
{
  __int64 *v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  const char *v5; // rdi
  const char *v6; // rdx
  USHORT v7; // r9
  UCHAR v8; // dl
  PVOID v9; // r13
  __int16 v10; // ax
  __int64 *v11; // r14
  const char *v12; // rdi
  const char *v13; // r8
  unsigned __int8 v14; // r10
  __int64 v15; // rax
  const char *v16; // rdx
  __int64 v17; // rcx
  const char *v18; // r8
  const char *v19; // rdx
  __int64 *v20; // rcx
  int v21; // eax
  const char *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  int v25; // r8d
  const char *v26; // rdx
  const char *v27; // rcx
  const char *v28; // r8
  const char *v29; // rcx
  __int64 *v30; // rcx
  int v31; // eax
  const char *v32; // rcx
  PVOID v33; // r13
  __int64 v34; // rdx
  const char *v35; // rax
  int v36; // edx
  const char *v37; // rax
  __int64 i; // r13
  int v39; // eax
  __int64 v40; // r8
  __int64 v41; // rdx
  const char *v42; // rcx
  const char *v43; // rax
  char v44; // al
  int v45; // [rsp+28h] [rbp-A9h]
  int v46; // [rsp+28h] [rbp-A9h]
  int v47; // [rsp+28h] [rbp-A9h]
  char v48; // [rsp+30h] [rbp-A1h]
  char v49; // [rsp+38h] [rbp-99h]
  const char *v50; // [rsp+40h] [rbp-91h]
  const char *v51; // [rsp+48h] [rbp-89h]
  PVOID P; // [rsp+58h] [rbp-79h] BYREF
  int v53; // [rsp+60h] [rbp-71h]
  __int128 v54; // [rsp+68h] [rbp-69h] BYREF
  __int128 v55; // [rsp+78h] [rbp-59h] BYREF
  __int128 v56; // [rsp+88h] [rbp-49h]
  __int64 v57; // [rsp+98h] [rbp-39h]
  int v58[4]; // [rsp+A0h] [rbp-31h] BYREF
  __int128 v59; // [rsp+B0h] [rbp-21h]
  __int128 v60; // [rsp+C0h] [rbp-11h]

  v57 = 0LL;
  *(_DWORD *)(a1 + 320) = 0;
  v2 = *(__int64 **)(a1 + 760);
  v55 = 0LL;
  P = 0LL;
  v56 = 0LL;
  *(_OWORD *)v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v54 = FAN_EXTENSIONS_DSM_UUID;
  v3 = ACPIAmliEvaluateDsm(v2, (__int64)&v54, 0, 0, v58, &P);
  if ( v3 >= 0 )
  {
    v9 = P;
    v10 = *((_WORD *)P + 1);
    if ( v10 == 3 && *((_DWORD *)P + 6) )
    {
      v11 = (__int64 *)(a1 + 8);
      v12 = byte_140073290;
      v13 = byte_140073290;
      v14 = **((_BYTE **)P + 4);
      v15 = *(_QWORD *)(a1 + 8);
      v53 = v14;
      if ( (v15 & 0x200000000000LL) != 0 )
      {
        v16 = *(const char **)(a1 + 608);
        if ( (v15 & 0x400000000000LL) != 0 )
        {
          v13 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v16 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x10u,
          0x23u,
          (GUID *)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
          v14,
          a1,
          v16,
          v13);
      }
    }
    else
    {
      v11 = (__int64 *)(a1 + 8);
      v53 = 0;
      v17 = *(_QWORD *)(a1 + 8);
      v12 = byte_140073290;
      v18 = byte_140073290;
      if ( (v17 & 0x200000000000LL) != 0 )
      {
        v19 = *(const char **)(a1 + 608);
        if ( (v17 & 0x400000000000LL) != 0 )
        {
          v18 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v19 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Ddqss(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v19,
          (__int64)v18,
          0x24u,
          v45,
          v10,
          *((_DWORD *)P + 6),
          a1,
          v19,
          v18);
      }
    }
    AMLIFreeDataBuffs((__int64)v9);
    ExFreePoolWithTag(v9, 'RpcA');
    if ( (v53 & 0xF) != 0xF )
    {
      return;
    }
    v20 = *(__int64 **)(a1 + 760);
    P = 0LL;
    *(_OWORD *)v58 = 0LL;
    v59 = 0LL;
    v60 = 0LL;
    v54 = FAN_EXTENSIONS_DSM_UUID;
    v21 = ACPIAmliEvaluateDsm(v20, (__int64)&v54, 0, 1u, v58, &P);
    if ( v21 >= 0 )
    {
      v23 = *((unsigned __int16 *)P + 1);
      v24 = *v11;
      if ( (_WORD)v23 == 1 )
      {
        v25 = *((_DWORD *)P + 4);
        v26 = byte_140073290;
        *(_DWORD *)(a1 + 324) = v25;
        if ( (v24 & 0x200000000000LL) != 0 )
        {
          v27 = *(const char **)(a1 + 608);
          if ( (v24 & 0x400000000000LL) != 0 )
          {
            v26 = *(const char **)(a1 + 616);
          }
        }
        else
        {
          v27 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dqss(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x10u,
            0x26u,
            (GUID *)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
            v25,
            a1,
            v27,
            v26);
        }
      }
      else
      {
        v28 = byte_140073290;
        if ( (v24 & 0x200000000000LL) != 0 )
        {
          v29 = *(const char **)(a1 + 608);
          if ( (v24 & 0x400000000000LL) != 0 )
          {
            v28 = *(const char **)(a1 + 616);
          }
        }
        else
        {
          v29 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Ddqss(
            WPP_GLOBAL_Control->AutoLogContext,
            v23,
            (__int64)v28,
            0x27u,
            v46,
            v23,
            *((_DWORD *)P + 6),
            a1,
            v29,
            v28);
        }
      }
      AMLIFreeDataBuffs((__int64)P);
      ExFreePoolWithTag(P, 'RpcA');
      v30 = *(__int64 **)(a1 + 760);
      P = 0LL;
      *(_OWORD *)v58 = 0LL;
      v59 = 0LL;
      v60 = 0LL;
      v54 = FAN_EXTENSIONS_DSM_UUID;
      v31 = ACPIAmliEvaluateDsm(v30, (__int64)&v54, 0, 3u, v58, &P);
      if ( v31 >= 0 )
      {
        v33 = P;
        v34 = *((unsigned __int16 *)P + 1);
        if ( (_WORD)v34 == 4 )
        {
          v36 = **((_DWORD **)P + 4);
          if ( v36 == 4 )
          {
            for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
            {
              v39 = AMLIEvalPkgDataElement((__int64)P, i, (__int64)&v55);
              v41 = (unsigned int)v39;
              if ( v39 < 0 )
              {
                if ( (*v11 & 0x200000000000LL) != 0 )
                {
                  v43 = *(const char **)(a1 + 608);
                  if ( (*v11 & 0x400000000000LL) != 0 )
                  {
                    v12 = *(const char **)(a1 + 616);
                  }
                }
                else
                {
                  v43 = byte_140073290;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_dDqss(WPP_GLOBAL_Control->AutoLogContext, v41, v40, 0x2Bu, v47, i, v41, a1, v43, v12);
                }
                goto LABEL_78;
              }
              if ( WORD1(v55) != 1 )
              {
                if ( (*v11 & 0x200000000000LL) != 0 )
                {
                  v42 = *(const char **)(a1 + 608);
                  if ( (*v11 & 0x400000000000LL) != 0 )
                  {
                    v12 = *(const char **)(a1 + 616);
                  }
                }
                else
                {
                  v42 = byte_140073290;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_dDqss(
                    WPP_GLOBAL_Control->AutoLogContext,
                    (unsigned int)v39,
                    v40,
                    0x2Cu,
                    v47,
                    i,
                    SBYTE2(v55),
                    a1,
                    v42,
                    v12);
                }
                AMLIFreeDataBuffs((__int64)&v55);
LABEL_78:
                v33 = P;
                goto LABEL_79;
              }
              *(_DWORD *)(a1 + 4 * i + 328) = v56;
              AMLIFreeDataBuffs((__int64)&v55);
            }
            v44 = ACPIFanValidateImpactZoneSupport(a1);
            v33 = P;
            if ( v44 )
            {
              *(_DWORD *)(a1 + 320) = v53;
            }
          }
          else
          {
            if ( (*v11 & 0x200000000000LL) != 0 )
            {
              v37 = *(const char **)(a1 + 608);
              if ( (*v11 & 0x400000000000LL) != 0 )
              {
                v12 = *(const char **)(a1 + 616);
              }
            }
            else
            {
              v37 = byte_140073290;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_ddqss(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                0x10u,
                0x2Au,
                (GUID *)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
                4,
                v36,
                a1,
                v37,
                v12);
            }
          }
        }
        else
        {
          if ( (*v11 & 0x200000000000LL) != 0 )
          {
            v35 = *(const char **)(a1 + 608);
            if ( (*v11 & 0x400000000000LL) != 0 )
            {
              v12 = *(const char **)(a1 + 616);
            }
          }
          else
          {
            v35 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Ddqss(
              WPP_GLOBAL_Control->AutoLogContext,
              v34,
              4LL,
              0x29u,
              v47,
              v34,
              *((_DWORD *)P + 6),
              a1,
              v35,
              v12);
          }
        }
LABEL_79:
        AMLIFreeDataBuffs((__int64)v33);
        ExFreePoolWithTag(P, 'RpcA');
        return;
      }
      if ( (*v11 & 0x200000000000LL) != 0 )
      {
        v32 = *(const char **)(a1 + 608);
        if ( (*v11 & 0x400000000000LL) != 0 )
        {
          v12 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v32 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v51 = v12;
      v7 = 40;
      v50 = v32;
      v49 = a1;
      v48 = v31;
    }
    else
    {
      if ( (*v11 & 0x200000000000LL) != 0 )
      {
        v22 = *(const char **)(a1 + 608);
        if ( (*v11 & 0x400000000000LL) != 0 )
        {
          v12 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v22 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v51 = v12;
      v7 = 37;
      v50 = v22;
      v49 = a1;
      v48 = v21;
    }
    v8 = 2;
    goto LABEL_8;
  }
  v4 = *(_QWORD *)(a1 + 8);
  v5 = byte_140073290;
  if ( (v4 & 0x200000000000LL) != 0 )
  {
    v6 = *(const char **)(a1 + 608);
    if ( (v4 & 0x400000000000LL) != 0 )
    {
      v5 = *(const char **)(a1 + 616);
    }
  }
  else
  {
    v6 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v51 = v5;
    v7 = 34;
    v50 = v6;
    v49 = a1;
    v48 = v3;
    v8 = 3;
LABEL_8:
    WPP_RECORDER_SF_Dqss(
      WPP_GLOBAL_Control->AutoLogContext,
      v8,
      0x10u,
      v7,
      (GUID *)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
      v48,
      v49,
      v50,
      v51);
  }
}
