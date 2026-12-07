/*
 * XREFs of HUBDESC_InternalValidateEndpointDescriptor
 * Callers:
 *     HUBDESC_ValidateConfigurationDescriptorSet
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     HUBDESC_InternalValidateLastEndpoint
 *     HUBDESC_ShouldEnforceWin8ValidationImmutable
 *     HUBDESC_ShouldEnforceWin8ValidationMutable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDD
 */

char __fastcall HUBDESC_InternalValidateEndpointDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        PVOID AutoLogContext)
{
  int *v5; // rsi
  int v9; // ebp
  unsigned int v10; // r12d
  __int64 v11; // r8
  char v12; // r13
  unsigned int v13; // r10d
  __int64 v14; // rdx
  void (__fastcall **v15)(_QWORD, __int64); // r15
  _QWORD *v16; // r12
  int v17; // edx
  __int64 v18; // r9
  unsigned __int16 v19; // r13
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  __int64 v23; // rdx
  _QWORD *v24; // r15
  _QWORD *v25; // r13
  __int64 v26; // rcx
  void (__fastcall **v27)(_QWORD, __int64); // r13
  _QWORD *v28; // r15
  char v29; // r9
  int v30; // eax
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  USHORT v35; // r9
  __int16 v36; // dx
  __int16 v37; // r9
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  unsigned __int8 v41; // al
  USHORT v42; // r9
  unsigned __int8 v43; // al
  unsigned __int8 v44; // al
  __int64 v45; // rdx
  void (__fastcall **v46)(_QWORD, __int64); // r13
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  USHORT v50; // r9
  __int16 v51; // dx
  __int16 v52; // r9
  unsigned __int16 v53; // ax
  __int64 v54; // [rsp+28h] [rbp-70h]
  __int64 v55; // [rsp+30h] [rbp-68h]
  __int64 v56; // [rsp+38h] [rbp-60h]
  __int64 v57; // [rsp+40h] [rbp-58h]
  int v58; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int8 v59; // [rsp+A0h] [rbp+8h]
  _QWORD *v60; // [rsp+A8h] [rbp+10h]
  void (__fastcall **v61)(_QWORD, __int64); // [rsp+A8h] [rbp+10h]
  _QWORD *v62; // [rsp+A8h] [rbp+10h]
  void (__fastcall **v63)(_QWORD, __int64); // [rsp+B0h] [rbp+18h]

  v5 = a4;
  v58 = 0;
  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      *a4 = 0;
    }
  }
  else
  {
    v5 = &v58;
  }
  v9 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v10 = *(_DWORD *)(a2 + 72) - v9;
  *a3 = *a1;
  HUBDESC_InternalValidateLastEndpoint(a2, v5, AutoLogContext);
  v12 = 1;
  if ( *v5 == 1 )
  {
LABEL_140:
    if ( !*v5 )
    {
      return v12;
    }
    goto LABEL_141;
  }
  v13 = 7;
  if ( *a1 >= 7u )
  {
LABEL_17:
    if ( *a1 > (unsigned __int8)v13 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v56) = v13;
        LODWORD(v55) = v9;
        LODWORD(v54) = *a1;
        WPP_RECORDER_SF_DDD(
          AutoLogContext,
          3u,
          v11,
          0x22u,
          &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
          v54,
          v55,
          v56);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 32))(*(_QWORD *)(a2 + 40), 80LL);
    }
    if ( *a3 > v10 )
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v54) = v9;
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x23u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v54);
      }
      v14 = 83LL;
LABEL_28:
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), v14);
      goto LABEL_140;
    }
    v59 = a1[2];
    if ( (*(_DWORD *)(a2 + 256) & 1) == 0 )
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v54) = v9;
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x24u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v54);
      }
      v14 = 85LL;
      goto LABEL_28;
    }
    if ( (a1[2] & 0xF) != 0 )
    {
      v15 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      v16 = (_QWORD *)(a2 + 40);
    }
    else
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v54) = v9;
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x25u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v54);
      }
      v15 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      v16 = (_QWORD *)(a2 + 40);
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 86LL);
    }
    if ( (a1[2] & 0x70) != 0 )
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v55) = a1[2];
        LODWORD(v54) = v9;
        WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0x26u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v54, v55);
      }
      (*v15)(*v16, 84LL);
      v15 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      v16 = (_QWORD *)(a2 + 40);
    }
    if ( (a1[3] & 0xC0) != 0 )
    {
      if ( *(_BYTE *)(a2 + 15) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v55) = v9;
        LODWORD(v54) = a1[3];
        WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0x27u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v54, v55);
      }
      v15 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      v16 = (_QWORD *)(a2 + 40);
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 82LL);
    }
    v17 = a1[3];
    v18 = 0LL;
    v19 = *((_WORD *)a1 + 2);
    if ( (a1[3] & 3) != 0 )
    {
      if ( (a1[3] & 3) != 1 )
      {
        if ( (a1[3] & 3) != 2 )
        {
          if ( (a1[3] & 3) == 3 )
          {
            v20 = *(_DWORD *)(a2 + 4);
            if ( !v20 )
            {
              if ( (v17 & 0xFFFFFFFC) != 0 )
              {
                if ( *(_BYTE *)(a2 + 15) )
                {
                  *v5 = 2;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v55) = v9;
                  LODWORD(v54) = a1[3];
                  WPP_RECORDER_SF_dD(
                    AutoLogContext,
                    2u,
                    5u,
                    0x2Du,
                    &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                    v54,
                    v55);
                }
                v27 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
                v28 = (_QWORD *)(a2 + 40);
                (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(
                  *(_QWORD *)(a2 + 40),
                  108LL,
                  v11,
                  v18);
                v18 = 0LL;
              }
              else
              {
                v27 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
                v28 = (_QWORD *)(a2 + 40);
              }
              v60 = v28;
              if ( *((_WORD *)a1 + 2) > 8u )
              {
                *v5 = 2;
                v60 = v28;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v55) = v9;
                  LODWORD(v54) = *((unsigned __int16 *)a1 + 2);
                  WPP_RECORDER_SF_dD(
                    AutoLogContext,
                    2u,
                    5u,
                    0x2Eu,
                    &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                    v54,
                    v55);
                  v60 = (_QWORD *)(a2 + 40);
                }
                v27 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
                (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(*v28, 110LL, v11, v18);
                v18 = 0LL;
              }
              if ( *((_WORD *)a1 + 2) )
              {
                v28 = v60;
              }
              else
              {
                *v5 = 2;
                v63 = v27;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v55) = v9;
                  LODWORD(v54) = *((unsigned __int16 *)a1 + 2);
                  WPP_RECORDER_SF_dD(
                    AutoLogContext,
                    2u,
                    5u,
                    0x2Fu,
                    &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                    v54,
                    v55);
                  v28 = v60;
                  v63 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
                }
                ((void (__fastcall *)(_QWORD, __int64, __int64, __int64))*v27)(*v28, 110LL, v11, v18);
                v27 = v63;
              }
              if ( !a1[6] )
              {
                if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
                {
                  *v5 = 2;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v55) = v9;
                  LODWORD(v54) = a1[6];
                  WPP_RECORDER_SF_dD(
                    AutoLogContext,
                    2u,
                    5u,
                    0x30u,
                    &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                    v54,
                    v55);
                }
                (*v27)(*v28, 109LL);
              }
              goto LABEL_132;
            }
            v21 = v20 - 1;
            if ( !v21 )
            {
              if ( (v17 & 0xFFFFFFFC) != 0 )
              {
                if ( *(_BYTE *)(a2 + 15) )
                {
                  *v5 = 2;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v55) = v9;
                  LODWORD(v54) = a1[3];
                  WPP_RECORDER_SF_dD(
                    AutoLogContext,
                    2u,
                    5u,
                    0x31u,
                    &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                    v54,
                    v55);
                }
                v24 = (_QWORD *)(a2 + 40);
                (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(
                  *(_QWORD *)(a2 + 40),
                  108LL,
                  v11,
                  v18);
                v18 = 0LL;
              }
              else
              {
                v24 = (_QWORD *)(a2 + 40);
              }
              if ( *((_WORD *)a1 + 2) > 0x40u )
              {
                *v5 = 2;
                v25 = v24;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v55) = v9;
                  LODWORD(v54) = *((unsigned __int16 *)a1 + 2);
                  WPP_RECORDER_SF_dD(
                    AutoLogContext,
                    2u,
                    5u,
                    0x32u,
                    &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                    v54,
                    v55);
                  v25 = (_QWORD *)(a2 + 40);
                }
                (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(*v24, 110LL, v11, v18);
                v24 = v25;
              }
              if ( a1[6] )
              {
                goto LABEL_132;
              }
              if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
              {
                *v5 = 2;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v55) = v9;
                LODWORD(v54) = a1[6];
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x33u,
                  &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                  v54,
                  v55);
              }
              v26 = *v24;
              v23 = 109LL;
              goto LABEL_280;
            }
            v22 = v21 - 1;
            if ( v22 )
            {
              if ( v22 != 1 || v19 <= 0x400u )
              {
                goto LABEL_132;
              }
              if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
              {
                *v5 = 2;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v55) = v9;
                LODWORD(v54) = *((unsigned __int16 *)a1 + 2);
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x38u,
                  &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                  v54,
                  v55);
              }
              v23 = 110LL;
            }
            else
            {
              if ( (v17 & 0xFFFFFFFC) != 0 )
              {
                if ( *(_BYTE *)(a2 + 15) )
                {
                  *v5 = 2;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v55) = v9;
                  LODWORD(v54) = a1[3];
                  WPP_RECORDER_SF_dD(
                    AutoLogContext,
                    2u,
                    5u,
                    0x34u,
                    &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                    v54,
                    v55);
                }
                (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(
                  *(_QWORD *)(a2 + 40),
                  108LL,
                  v11,
                  v18);
              }
              if ( (v19 & 0x7FFu) > 0x400 )
              {
                if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
                {
                  *v5 = 2;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v55) = v9;
                  LODWORD(v54) = *((unsigned __int16 *)a1 + 2);
                  WPP_RECORDER_SF_dD(
                    AutoLogContext,
                    2u,
                    5u,
                    0x35u,
                    &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                    v54,
                    v55);
                }
                (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 110LL);
              }
              if ( v19 >= 0x2000u )
              {
                if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
                {
                  *v5 = 2;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v55) = v9;
                  LODWORD(v54) = *((unsigned __int16 *)a1 + 2);
                  WPP_RECORDER_SF_dD(
                    AutoLogContext,
                    2u,
                    5u,
                    0x36u,
                    &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                    v54,
                    v55);
                }
                (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 110LL);
              }
              if ( (v19 & 0x1800) != 0x1800 )
              {
                goto LABEL_132;
              }
              if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
              {
                *v5 = 2;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v55) = v9;
                LODWORD(v54) = *((unsigned __int16 *)a1 + 2);
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x37u,
                  &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                  v54,
                  v55);
              }
              v23 = 110LL;
            }
LABEL_279:
            v26 = *(_QWORD *)(a2 + 40);
LABEL_280:
            (*(void (__fastcall **)(__int64, __int64))(a2 + 24))(v26, v23);
          }
LABEL_132:
          if ( _bittest64(*(const signed __int64 **)(a2 + 144), v59) )
          {
            if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) != v29 )
            {
              *v5 = 2;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v57) = *(unsigned __int8 *)(a2 + 81);
              LODWORD(v56) = *(unsigned __int8 *)(a2 + 80);
              LODWORD(v55) = v9;
              LODWORD(v54) = v59;
              WPP_RECORDER_SF_DDDD(
                AutoLogContext,
                2u,
                5u,
                0x48u,
                &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                v54,
                v55,
                v56,
                v57);
            }
            (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 102LL);
          }
          RtlSetBit((PRTL_BITMAP)(a2 + 136), v59);
          v30 = *(_DWORD *)(a2 + 256);
          v12 = 1;
          ++*(_BYTE *)(a2 + 185);
          *(_QWORD *)(a2 + 192) = a1;
          *(_DWORD *)(a2 + 256) = v30 & 0xFFFFFFDB | 4;
          goto LABEL_140;
        }
        if ( (v17 & 0xFFFFFFFC) != 0 )
        {
          if ( *(_BYTE *)(a2 + 15) )
          {
            *v5 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v55) = v9;
            LODWORD(v54) = a1[3];
            WPP_RECORDER_SF_dD(
              AutoLogContext,
              2u,
              5u,
              0x39u,
              &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
              v54,
              v55);
          }
          (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 31LL, v11, v18);
        }
        v32 = *(_DWORD *)(a2 + 4);
        if ( !v32 )
        {
          *v5 = 2;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v54) = v9;
            WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x3Au, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v54);
          }
          v23 = 30LL;
          goto LABEL_279;
        }
        v33 = v32 - 1;
        if ( v33 )
        {
          v34 = v33 - 1;
          if ( v34 )
          {
            if ( v34 != 1 || *((_WORD *)a1 + 2) == 1024 )
            {
              goto LABEL_132;
            }
            if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
            {
              *v5 = 2;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_160;
            }
            v35 = 61;
          }
          else
          {
            if ( *((_WORD *)a1 + 2) == 512 )
            {
              goto LABEL_132;
            }
            if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
            {
              *v5 = 2;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
LABEL_160:
              v23 = 32LL;
              goto LABEL_279;
            }
            v35 = 60;
          }
        }
        else
        {
          v36 = *((_WORD *)a1 + 2);
          if ( v36 == 8 || ((v36 - 16) & 0xFFCF) == 0 && v36 != 48 )
          {
            goto LABEL_132;
          }
          if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
          {
            *v5 = 2;
          }
          if ( *((_WORD *)a1 + 2) == v37 )
          {
            *v5 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_160;
          }
          v35 = 59;
        }
        LODWORD(v55) = v9;
        LODWORD(v54) = *((unsigned __int16 *)a1 + 2);
        WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, v35, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v54, v55);
        goto LABEL_160;
      }
      v61 = v15;
      if ( !*(_BYTE *)(a2 + 81) )
      {
        v61 = v15;
        if ( v19 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v55) = *((unsigned __int16 *)a1 + 2);
            LODWORD(v54) = v9;
            WPP_RECORDER_SF_dD(
              AutoLogContext,
              3u,
              5u,
              0x3Eu,
              &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
              v54,
              v55);
          }
          ((void (__fastcall *)(_QWORD, __int64, __int64, __int64))*v15)(*v16, 233LL, v11, v18);
          v15 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
          v18 = 0LL;
          v61 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
          v16 = (_QWORD *)(a2 + 40);
        }
      }
      v38 = *(_DWORD *)(a2 + 4);
      if ( v38 )
      {
        v39 = v38 - 1;
        if ( v39 )
        {
          v40 = v39 - 1;
          if ( v40 )
          {
            if ( v40 != 1 )
            {
              goto LABEL_132;
            }
            if ( *((_WORD *)a1 + 2) > 0x400u )
            {
              if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
              {
                *v5 = 2;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v55) = v9;
                LODWORD(v54) = *((unsigned __int16 *)a1 + 2);
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x46u,
                  &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                  v54,
                  v55);
              }
              (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 113LL);
            }
            v41 = a1[6];
            if ( v41 )
            {
              if ( v41 <= 0x10u )
              {
                goto LABEL_132;
              }
            }
            if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
            {
              *v5 = 2;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_200;
            }
            v42 = 71;
          }
          else
          {
            if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline() )
            {
              *(_DWORD *)(a2 + 256) &= ~0x10u;
            }
            if ( (v19 & 0x7FFu) <= 0x400 )
            {
              if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline() && (v19 & 0x7FF) == 0 )
              {
                *(_DWORD *)(a2 + 256) |= 0x10u;
              }
            }
            else
            {
              if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
              {
                *v5 = 2;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v55) = v9;
                LODWORD(v54) = *((unsigned __int16 *)a1 + 2);
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x42u,
                  &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                  v54,
                  v55);
              }
              (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 113LL);
            }
            if ( v19 >= 0x2000u )
            {
              if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
              {
                *v5 = 2;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v55) = v9;
                LODWORD(v54) = *((unsigned __int16 *)a1 + 2);
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x43u,
                  &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                  v54,
                  v55);
              }
              (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 113LL);
            }
            if ( (v19 & 0x1800) == 0x1800 )
            {
              if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
              {
                *v5 = 2;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v55) = v9;
                LODWORD(v54) = *((unsigned __int16 *)a1 + 2);
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x44u,
                  &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                  v54,
                  v55);
              }
              (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 113LL);
            }
            v43 = a1[6];
            if ( v43 && v43 <= 0x10u )
            {
              goto LABEL_132;
            }
            if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
            {
              *v5 = 2;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_200;
            }
            v42 = 69;
          }
          LODWORD(v55) = v9;
          LODWORD(v54) = a1[6];
          WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, v42, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v54, v55);
LABEL_200:
          v23 = 112LL;
          goto LABEL_279;
        }
        if ( *((_WORD *)a1 + 2) > 0x3FFu )
        {
          *v5 = 2;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v55) = v9;
            LODWORD(v54) = *((unsigned __int16 *)a1 + 2);
            WPP_RECORDER_SF_dD(
              AutoLogContext,
              2u,
              5u,
              0x40u,
              &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
              v54,
              v55);
          }
          v15 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
          v16 = (_QWORD *)(a2 + 40);
          v61 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
          (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 113LL, v11, v18);
        }
        v44 = a1[6];
        if ( v44 )
        {
          if ( v44 <= 0x10u )
          {
            goto LABEL_132;
          }
          v15 = v61;
        }
        if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v55) = v9;
          LODWORD(v54) = a1[6];
          WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0x41u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v54, v55);
        }
        v45 = 112LL;
      }
      else
      {
        *v5 = 2;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v54) = v9;
          WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x3Fu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v54);
        }
        v45 = 111LL;
      }
LABEL_268:
      (*v15)(*v16, v45);
      goto LABEL_132;
    }
    if ( (v17 & 0xFFFFFFFC) != 0 )
    {
      if ( *(_BYTE *)(a2 + 15) )
      {
        *v5 = 2;
        v62 = (_QWORD *)(a2 + 40);
        v46 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      }
      else
      {
        v46 = v15;
        v62 = v16;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v55) = v9;
        LODWORD(v54) = a1[3];
        WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0x28u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v54, v55);
        v16 = v62;
        v15 = v46;
      }
      ((void (__fastcall *)(_QWORD, __int64, __int64, __int64))*v15)(*v16, 67LL, v11, v18);
    }
    v47 = *(_DWORD *)(a2 + 4);
    if ( v47 )
    {
      v48 = v47 - 1;
      if ( !v48 )
      {
        v51 = *((_WORD *)a1 + 2);
        if ( v51 == 8 || ((v51 - 16) & 0xFFCF) == 0 && v51 != 48 )
        {
          goto LABEL_132;
        }
        if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
        {
          *v5 = 2;
        }
        if ( *((_WORD *)a1 + 2) == v52 )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v55) = v9;
          LODWORD(v54) = *((unsigned __int16 *)a1 + 2);
          WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0x2Au, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v54, v55);
        }
        v23 = 68LL;
        goto LABEL_279;
      }
      v49 = v48 - 1;
      if ( v49 )
      {
        if ( v49 != 1 || *((_WORD *)a1 + 2) == 512 )
        {
          goto LABEL_132;
        }
        if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_267;
        }
        v50 = 44;
      }
      else
      {
        if ( *((_WORD *)a1 + 2) == 64 )
        {
          goto LABEL_132;
        }
        if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_267;
        }
        v50 = 43;
      }
    }
    else
    {
      if ( *((_WORD *)a1 + 2) == 8 )
      {
        goto LABEL_132;
      }
      if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
      {
        *v5 = 2;
        v15 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
        v16 = (_QWORD *)(a2 + 40);
      }
      v53 = *((_WORD *)a1 + 2);
      if ( v53 > 8u || !v53 )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_267;
      }
      v50 = 41;
    }
    LODWORD(v55) = v9;
    LODWORD(v54) = *((unsigned __int16 *)a1 + 2);
    WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, v50, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v54, v55);
LABEL_267:
    v45 = 68LL;
    goto LABEL_268;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 81LL);
  if ( v10 >= 7 )
  {
    *a3 = 7;
  }
  if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
  {
    *v5 = 2;
  }
  if ( (unsigned int)v11 >= v13 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(
        AutoLogContext,
        2u,
        5u,
        0x21u,
        &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
        *a1,
        v9,
        v13,
        v11);
      v13 = 7;
    }
    goto LABEL_17;
  }
  *v5 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(AutoLogContext, 2u, v11, 0x20u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, *a1, v9, v13);
    goto LABEL_140;
  }
LABEL_141:
  v12 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0x49u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  }
  return v12;
}
