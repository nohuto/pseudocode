/*
 * XREFs of AdtpWriteToEtw
 * Callers:
 *     SepRmCallLsa
 * Callees:
 *     __security_check_cookie
 *     AdtpCleanupParameterAllocations
 *     AdtpGetCategoryAndSubCategoryId
 *     AdtpNormalizeAuditInfoHelper
 *     AdtpPackageParameters
 *     EtwWriteKMSecurityEvent
 *     Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_EnhancedAuditingForKerberosEtypes__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_RpcBufferAuditing__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall AdtpWriteToEtw(__int64 a1, _BYTE *a2)
{
  unsigned int v4; // edi
  int v5; // esi
  __int16 v6; // r12
  char v7; // bl
  __int64 v8; // rdx
  int v9; // ecx
  __int16 v10; // si
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  bool v23; // zf
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  bool v27; // zf
  unsigned int v28; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned __int64 v33; // rax
  unsigned __int16 v34; // cx
  char *v35; // rax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  bool v40; // zf
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // eax
  unsigned __int16 v56[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v57; // [rsp+44h] [rbp-BCh] BYREF
  int v58; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v59; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v60[320]; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v61; // [rsp+1A0h] [rbp+A0h] BYREF
  char v62; // [rsp+1A8h] [rbp+A8h] BYREF
  _OWORD v63[3]; // [rsp+4A0h] [rbp+3A0h] BYREF
  _BYTE v64[2048]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v4 = 0;
  v56[0] = 0;
  v59 = 0LL;
  memset_0(v64, 0, sizeof(v64));
  memset_0(v60, 0, sizeof(v60));
  *a2 = 0;
  memset(v63, 0, sizeof(v63));
  AdtpNormalizeAuditInfoHelper(a1, 0LL);
  if ( !*(_QWORD *)(a1 + 48) )
  {
    v5 = -1073741811;
LABEL_88:
    v34 = v56[0];
    goto LABEL_89;
  }
  v6 = *(_WORD *)(a1 + 18);
  v7 = 2;
  v5 = AdtpPackageParameters(a1, 0LL, 2, (__int64)v64, (__int64)v60, (__int64)&v61, v56, (__int64)v63);
  if ( v5 < 0 )
  {
    goto LABEL_88;
  }
  if ( *(_WORD *)(a1 + 16)
    && (v9 = *(unsigned __int16 *)(a1 + 16), v57 = 0, v58 = 0, (int)AdtpGetCategoryAndSubCategoryId(v9, &v57, &v58) >= 0) )
  {
    v10 = v58 + (((_WORD)v57 + 48) << 8);
  }
  else
  {
    v10 = -256;
  }
  v11 = *(_DWORD *)(a1 + 4);
  if ( v11 <= 0x1349 )
  {
    if ( v11 == 4937 )
    {
      goto LABEL_41;
    }
    if ( v11 <= 0x12A0 )
    {
      if ( v11 != 4768 )
      {
        if ( v11 <= 0x1259 )
        {
          if ( v11 != 4697 )
          {
            v12 = v11 - 4616;
            if ( v12 )
            {
              v13 = v12 - 8;
              if ( !v13 )
              {
                v7 = 3;
                goto LABEL_42;
              }
              v14 = v13 - 30;
              if ( v14 )
              {
                v15 = v14 - 2;
                if ( v15 )
                {
                  v16 = v15 - 5;
                  if ( v16 )
                  {
                    v17 = v16 - 2;
                    if ( v17 )
                    {
                      if ( v17 == 25 )
                      {
                        goto LABEL_42;
                      }
                      goto LABEL_84;
                    }
                  }
                }
              }
            }
          }
LABEL_41:
          v7 = 1;
          goto LABEL_42;
        }
        v18 = v11 - 4698;
        if ( !v18 )
        {
          goto LABEL_41;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          goto LABEL_41;
        }
        v20 = v19 - 1;
        if ( !v20 )
        {
          goto LABEL_41;
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
          goto LABEL_41;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          goto LABEL_41;
        }
        v23 = v22 == 17;
        goto LABEL_83;
      }
      goto LABEL_35;
    }
    if ( v11 > 0x1319 )
    {
      v30 = v11 - 4928;
      if ( !v30 )
      {
        goto LABEL_41;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
        goto LABEL_41;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        goto LABEL_41;
      }
      v28 = v32 - 1;
      v27 = v28 == 0;
    }
    else
    {
      if ( v11 == 4889 )
      {
        goto LABEL_41;
      }
      v24 = v11 - 4769;
      if ( !v24 )
      {
LABEL_35:
        IsEnabledDeviceUsageNoInline = Feature_Servicing_EnhancedAuditingForKerberosEtypes__private_IsEnabledDeviceUsageNoInline();
LABEL_65:
        v7 = (IsEnabledDeviceUsageNoInline != 0) + 1;
        goto LABEL_42;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        goto LABEL_41;
      }
      v26 = v25 - 46;
      if ( !v26 )
      {
        goto LABEL_41;
      }
      v28 = v26 - 70;
      v27 = v28 == 0;
    }
    if ( v27 )
    {
      goto LABEL_41;
    }
    goto LABEL_80;
  }
  if ( v11 <= 0x1425 )
  {
    if ( v11 == 5157 )
    {
      v7 = ((unsigned int)Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline() != 0) + 3;
      goto LABEL_42;
    }
    if ( v11 <= 0x141E )
    {
      if ( v11 == 5150 )
      {
        goto LABEL_41;
      }
      v36 = v11 - 5058;
      if ( !v36 )
      {
        goto LABEL_41;
      }
      v37 = v36 - 1;
      if ( !v37 )
      {
        goto LABEL_41;
      }
      v38 = v37 - 66;
      if ( !v38 )
      {
        goto LABEL_41;
      }
      v39 = v38 - 15;
      if ( !v39 )
      {
        goto LABEL_41;
      }
      v41 = v39 - 6;
      v40 = v41 == 0;
      goto LABEL_81;
    }
    v42 = v11 - 5151;
    if ( !v42 )
    {
      goto LABEL_41;
    }
    v43 = v42 - 1;
    if ( !v43 || (v44 = v43 - 1) == 0 )
    {
LABEL_64:
      IsEnabledDeviceUsageNoInline = Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_65;
    }
    v45 = v44 - 1;
    if ( v45 )
    {
      v46 = v45 - 1;
      if ( v46 )
      {
        if ( v46 != 1 )
        {
          goto LABEL_84;
        }
        goto LABEL_64;
      }
    }
LABEL_75:
    v7 = (unsigned int)Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline() != 0;
    goto LABEL_42;
  }
  if ( v11 <= 0x154C )
  {
    if ( v11 == 5452 )
    {
      goto LABEL_41;
    }
    v47 = v11 - 5158;
    if ( v47 )
    {
      v48 = v47 - 1;
      if ( v48 )
      {
        v49 = v48 - 1;
        if ( v49 )
        {
          v50 = v49 - 216;
          if ( !v50 )
          {
            goto LABEL_41;
          }
          v51 = v50 - 1;
          if ( !v51 )
          {
            goto LABEL_41;
          }
          v23 = v51 == 74;
LABEL_83:
          if ( v23 )
          {
            goto LABEL_41;
          }
LABEL_84:
          v7 = 0;
          goto LABEL_42;
        }
      }
    }
    goto LABEL_75;
  }
  v52 = v11 - 5632;
  if ( !v52 )
  {
    goto LABEL_41;
  }
  v53 = v52 - 80;
  if ( !v53 )
  {
    IsEnabledDeviceUsageNoInline = Feature_Servicing_RpcBufferAuditing__private_IsEnabledDeviceUsageNoInline();
    goto LABEL_65;
  }
  v54 = v53 - 560;
  if ( v54 )
  {
    v28 = v54 - 1;
    if ( v28 )
    {
LABEL_80:
      v41 = v28 - 1;
      v40 = v41 == 0;
LABEL_81:
      if ( v40 )
      {
        goto LABEL_41;
      }
      v23 = v41 == 1;
      goto LABEL_83;
    }
  }
LABEL_42:
  LOWORD(v59) = *(_WORD *)(a1 + 4);
  v33 = 0x8020000000000000uLL;
  BYTE2(v59) = v7;
  if ( v6 != 8 )
  {
    v33 = 0x8010000000000000uLL;
  }
  *(_WORD *)((char *)&v59 + 3) = 10;
  v34 = v56[0];
  WORD3(v59) = v10;
  BYTE5(v59) = 0;
  *((_QWORD *)&v59 + 1) = v33;
  if ( !v56[0] )
  {
    goto LABEL_86;
  }
  v35 = &v62;
  v8 = v56[0];
  do
  {
    v4 += *(_DWORD *)v35;
    v35 += 16;
    --v8;
  }
  while ( v8 );
  if ( v4 <= 0xDC00 )
  {
LABEL_86:
    v5 = EtwWriteKMSecurityEvent((__int64)&v59, v8, v56[0], (unsigned __int64)&v61 & -(__int64)(v56[0] != 0));
    if ( v5 == -1073741058 )
    {
      *a2 = 1;
    }
    goto LABEL_88;
  }
  *a2 = 1;
  v5 = -2147483643;
LABEL_89:
  AdtpCleanupParameterAllocations(v63, &v61, v34);
  return (unsigned int)v5;
}
