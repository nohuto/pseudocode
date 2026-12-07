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
  unsigned __int16 v7; // r9
  UCHAR v8; // dl
  PVOID v9; // r13
  __int64 v10; // rdx
  const char *v11; // rdi
  __int64 *v12; // r12
  char *v13; // r8
  unsigned __int8 v14; // r10
  __int64 v15; // rax
  const char *v16; // r10
  __int64 v17; // rcx
  __int64 *v18; // rcx
  int v19; // eax
  const char *v20; // rcx
  const char *v21; // rdx
  __int64 v22; // rax
  char *v23; // r8
  __int64 *v24; // rcx
  int v25; // eax
  const char *v26; // rcx
  PVOID v27; // r13
  __int64 v28; // r8
  __int64 v29; // rdx
  const char *v30; // rax
  const char *v31; // rax
  __int64 i; // r13
  unsigned int v33; // eax
  const char *v34; // rcx
  const char *v35; // rax
  char v36; // al
  int MessageGuid; // [rsp+28h] [rbp-79h]
  int MessageGuida; // [rsp+28h] [rbp-79h]
  int MessageGuidb; // [rsp+28h] [rbp-79h]
  char v40; // [rsp+30h] [rbp-71h]
  char v41; // [rsp+38h] [rbp-69h]
  const char *v42; // [rsp+40h] [rbp-61h]
  const char *v43; // [rsp+48h] [rbp-59h]
  PVOID P; // [rsp+58h] [rbp-49h] BYREF
  int v45; // [rsp+60h] [rbp-41h]
  __int128 v46; // [rsp+68h] [rbp-39h] BYREF
  __int128 v47; // [rsp+78h] [rbp-29h] BYREF
  __int128 v48; // [rsp+88h] [rbp-19h]
  __int64 v49; // [rsp+98h] [rbp-9h]
  int v50[4]; // [rsp+A0h] [rbp-1h] BYREF
  __int128 v51; // [rsp+B0h] [rbp+Fh]
  __int128 v52; // [rsp+C0h] [rbp+1Fh]

  v49 = 0LL;
  *(_DWORD *)(a1 + 320) = 0;
  v2 = *(__int64 **)(a1 + 760);
  v47 = 0LL;
  v45 = 0;
  v48 = 0LL;
  *(_OWORD *)v50 = 0LL;
  P = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v46 = FAN_EXTENSIONS_DSM_UUID;
  v3 = ACPIAmliEvaluateDsm(v2, (__int64)&v46, 0, 0, v50, &P);
  if ( v3 >= 0 )
  {
    v9 = P;
    v10 = 3LL;
    if ( *((_WORD *)P + 1) == 3 && *((_DWORD *)P + 6) )
    {
      v11 = byte_1400753D8;
      v12 = (__int64 *)(a1 + 8);
      v13 = (char *)byte_1400753D8;
      v10 = (__int64)byte_1400753D8;
      v14 = **((_BYTE **)P + 4);
      v15 = *(_QWORD *)(a1 + 8);
      v45 = v14;
      if ( (v15 & 0x200000000000LL) != 0 )
      {
        v13 = *(char **)(a1 + 608);
        if ( (v15 & 0x400000000000LL) != 0 )
        {
          v10 = *(_QWORD *)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x10u,
          0x23u,
          (LPGUID)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
          v14,
          a1,
          v13,
          (const char *)v10);
      }
    }
    else
    {
      v11 = byte_1400753D8;
      v12 = (__int64 *)(a1 + 8);
      v16 = byte_1400753D8;
      v17 = *(_QWORD *)(a1 + 8);
      v13 = (char *)byte_1400753D8;
      if ( (v17 & 0x200000000000LL) != 0 )
      {
        v16 = *(const char **)(a1 + 608);
        if ( (v17 & 0x400000000000LL) != 0 )
        {
          v13 = *(char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dDqss(
          WPP_GLOBAL_Control->AutoLogContext,
          *((unsigned __int16 *)P + 1),
          (__int64)v13,
          0x24u,
          MessageGuid,
          *((_WORD *)P + 1),
          *((_DWORD *)P + 6),
          a1,
          v16,
          v13);
      }
    }
    AMLIFreeDataBuffs((__int64)v9, v10, v13);
    ExFreePoolWithTag(v9, 'RpcA');
    if ( (v45 & 0xF) != 0xF )
    {
      return;
    }
    v18 = *(__int64 **)(a1 + 760);
    P = 0LL;
    *(_OWORD *)v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v46 = FAN_EXTENSIONS_DSM_UUID;
    v19 = ACPIAmliEvaluateDsm(v18, (__int64)&v46, 0, 1u, v50, &P);
    v20 = byte_1400753D8;
    if ( v19 >= 0 )
    {
      v21 = (const char *)*((unsigned __int16 *)P + 1);
      v22 = *v12;
      if ( (_WORD)v21 == 1 )
      {
        v23 = (char *)*((unsigned int *)P + 4);
        v21 = byte_1400753D8;
        *(_DWORD *)(a1 + 324) = (_DWORD)v23;
        if ( (v22 & 0x200000000000LL) != 0 )
        {
          v21 = *(const char **)(a1 + 608);
          if ( (v22 & 0x400000000000LL) != 0 )
          {
            v20 = *(const char **)(a1 + 616);
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dqss(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x10u,
            0x26u,
            (GUID *)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
            (char)v23,
            a1,
            v21,
            v20);
        }
      }
      else
      {
        v23 = (char *)byte_1400753D8;
        if ( (v22 & 0x200000000000LL) != 0 )
        {
          v23 = *(char **)(a1 + 608);
          if ( (v22 & 0x400000000000LL) != 0 )
          {
            v20 = *(const char **)(a1 + 616);
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dDqss(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v21,
            (__int64)v23,
            0x27u,
            MessageGuida,
            (char)v21,
            *((_DWORD *)P + 6),
            a1,
            v23,
            v20);
        }
      }
      AMLIFreeDataBuffs((__int64)P, (__int64)v21, v23);
      ExFreePoolWithTag(P, 'RpcA');
      v24 = *(__int64 **)(a1 + 760);
      P = 0LL;
      *(_OWORD *)v50 = 0LL;
      v51 = 0LL;
      v52 = 0LL;
      v46 = FAN_EXTENSIONS_DSM_UUID;
      v25 = ACPIAmliEvaluateDsm(v24, (__int64)&v46, 0, 3u, v50, &P);
      if ( v25 >= 0 )
      {
        v27 = P;
        v28 = 4LL;
        v29 = *((unsigned __int16 *)P + 1);
        if ( (_WORD)v29 == 4 )
        {
          v29 = **((unsigned int **)P + 4);
          if ( (_DWORD)v29 == 4 )
          {
            for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
            {
              v33 = AMLIEvalPkgDataElement((__int64)P, i, (__int64)&v47);
              v29 = v33;
              if ( (v33 & 0x80000000) != 0 )
              {
                v35 = byte_1400753D8;
                if ( (*v12 & 0x200000000000LL) != 0 )
                {
                  v11 = *(const char **)(a1 + 608);
                  if ( (*v12 & 0x400000000000LL) != 0 )
                  {
                    v35 = *(const char **)(a1 + 616);
                  }
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_dDqss(
                    WPP_GLOBAL_Control->AutoLogContext,
                    v29,
                    v28,
                    0x2Bu,
                    MessageGuidb,
                    i,
                    v29,
                    a1,
                    v11,
                    v35);
                }
                goto LABEL_68;
              }
              if ( WORD1(v47) != 1 )
              {
                v34 = byte_1400753D8;
                if ( (*v12 & 0x200000000000LL) != 0 )
                {
                  v11 = *(const char **)(a1 + 608);
                  if ( (*v12 & 0x400000000000LL) != 0 )
                  {
                    v34 = *(const char **)(a1 + 616);
                  }
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_dDqss(
                    WPP_GLOBAL_Control->AutoLogContext,
                    v33,
                    v28,
                    0x2Cu,
                    MessageGuidb,
                    i,
                    SBYTE2(v47),
                    a1,
                    v11,
                    v34);
                }
                AMLIFreeDataBuffs((__int64)&v47, v29, (void *)v28);
LABEL_68:
                v27 = P;
                goto LABEL_69;
              }
              *(_DWORD *)(a1 + 4 * i + 328) = v48;
              AMLIFreeDataBuffs((__int64)&v47, v33, (void *)v28);
            }
            v36 = ACPIFanValidateImpactZoneSupport(a1, v29, 4LL);
            v27 = P;
            if ( v36 )
            {
              *(_DWORD *)(a1 + 320) = v45;
            }
          }
          else
          {
            v31 = byte_1400753D8;
            if ( (*v12 & 0x200000000000LL) != 0 )
            {
              v11 = *(const char **)(a1 + 608);
              if ( (*v12 & 0x400000000000LL) != 0 )
              {
                v31 = *(const char **)(a1 + 616);
              }
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_ddqss(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                0x10u,
                0x2Au,
                (LPGUID)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
                4,
                v29,
                a1,
                v11,
                v31);
            }
          }
        }
        else
        {
          v30 = byte_1400753D8;
          if ( (*v12 & 0x200000000000LL) != 0 )
          {
            v11 = *(const char **)(a1 + 608);
            if ( (*v12 & 0x400000000000LL) != 0 )
            {
              v30 = *(const char **)(a1 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dDqss(
              WPP_GLOBAL_Control->AutoLogContext,
              v29,
              4LL,
              0x29u,
              MessageGuidb,
              v29,
              *((_DWORD *)P + 6),
              a1,
              v11,
              v30);
          }
        }
LABEL_69:
        AMLIFreeDataBuffs((__int64)v27, v29, (void *)v28);
        ExFreePoolWithTag(P, 'RpcA');
        return;
      }
      v26 = byte_1400753D8;
      if ( (*v12 & 0x200000000000LL) != 0 )
      {
        v11 = *(const char **)(a1 + 608);
        if ( (*v12 & 0x400000000000LL) != 0 )
        {
          v26 = *(const char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v43 = v26;
      v7 = 40;
      v42 = v11;
      v41 = a1;
      v40 = v25;
    }
    else
    {
      if ( (*v12 & 0x200000000000LL) != 0 )
      {
        v11 = *(const char **)(a1 + 608);
        if ( (*v12 & 0x400000000000LL) != 0 )
        {
          v20 = *(const char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v43 = v20;
      v7 = 37;
      v42 = v11;
      v41 = a1;
      v40 = v19;
    }
    v8 = 2;
    goto LABEL_7;
  }
  v4 = *(_QWORD *)(a1 + 8);
  v5 = byte_1400753D8;
  v6 = byte_1400753D8;
  if ( (v4 & 0x200000000000LL) != 0 )
  {
    v5 = *(const char **)(a1 + 608);
    if ( (v4 & 0x400000000000LL) != 0 )
    {
      v6 = *(const char **)(a1 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v43 = v6;
    v7 = 34;
    v42 = v5;
    v41 = a1;
    v40 = v3;
    v8 = 3;
LABEL_7:
    WPP_RECORDER_SF_Dqss(
      WPP_GLOBAL_Control->AutoLogContext,
      v8,
      0x10u,
      v7,
      (LPGUID)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
      v40,
      v41,
      v42,
      v43);
  }
}
