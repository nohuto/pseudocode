/*
 * XREFs of PopTransitionTelemetryOsState
 * Callers:
 *     PopDiagInitialize
 *     PopDiagTraceControlCallback
 *     PopNotifyTelemetryOsState
 *     PopSleepstudyStartNextSession
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwTelemetryCoverageReport
 *     PopAcquireRwLockExclusive
 *     PopAcquireRwLockShared
 *     PopMeasureEnergyChange
 *     PopReleaseRwLock
 *     TelemetryCoverageStringHashInternal
 */

__int64 __fastcall PopTransitionTelemetryOsState(int a1, int a2)
{
  unsigned int v4; // esi
  int v6; // ecx
  int v7; // ecx
  unsigned __int64 v8; // kr00_8
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rcx
  unsigned int v13; // r14d
  char *v14; // rdx
  int v15; // ecx
  char v16; // al
  char **v17; // rcx
  int v18; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v19; // [rsp+3Ch] [rbp-CCh] BYREF
  __int16 v20; // [rsp+40h] [rbp-C8h] BYREF
  int v21; // [rsp+44h] [rbp-C4h] BYREF
  int v22; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v23; // [rsp+4Ch] [rbp-BCh]
  unsigned int BootId; // [rsp+50h] [rbp-B8h] BYREF
  int v25; // [rsp+54h] [rbp-B4h]
  int v26; // [rsp+58h] [rbp-B0h]
  int v27; // [rsp+5Ch] [rbp-ACh]
  int v28; // [rsp+60h] [rbp-A8h] BYREF
  int v29; // [rsp+64h] [rbp-A4h]
  int v30; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v31; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v32; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v33; // [rsp+74h] [rbp-94h] BYREF
  int v34; // [rsp+78h] [rbp-90h] BYREF
  int v35; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int64 v36; // [rsp+80h] [rbp-88h] BYREF
  __int64 v37; // [rsp+88h] [rbp-80h] BYREF
  __int64 v38; // [rsp+90h] [rbp-78h]
  __m128i v39; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v40; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v41; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v42; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v43; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v44; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v46; // [rsp+D8h] [rbp-30h]
  struct _EVENT_DATA_DESCRIPTOR v47; // [rsp+F8h] [rbp-10h] BYREF
  __int16 *v48; // [rsp+118h] [rbp+10h]
  __int64 v49; // [rsp+120h] [rbp+18h]
  __int16 *v50; // [rsp+128h] [rbp+20h]
  __int64 v51; // [rsp+130h] [rbp+28h]
  __m128i *v52; // [rsp+138h] [rbp+30h]
  __int64 v53; // [rsp+140h] [rbp+38h]
  unsigned int *p_BootId; // [rsp+148h] [rbp+40h]
  __int64 v55; // [rsp+150h] [rbp+48h]
  __int64 *v56; // [rsp+158h] [rbp+50h]
  __int64 v57; // [rsp+160h] [rbp+58h]
  unsigned __int64 *v58; // [rsp+168h] [rbp+60h]
  __int64 v59; // [rsp+170h] [rbp+68h]
  unsigned __int64 *v60; // [rsp+178h] [rbp+70h]
  __int64 v61; // [rsp+180h] [rbp+78h]
  unsigned __int64 *v62; // [rsp+188h] [rbp+80h]
  __int64 v63; // [rsp+190h] [rbp+88h]
  int *v64; // [rsp+198h] [rbp+90h]
  __int64 v65; // [rsp+1A0h] [rbp+98h]
  int *v66; // [rsp+1A8h] [rbp+A0h]
  __int64 v67; // [rsp+1B0h] [rbp+A8h]
  int *v68; // [rsp+1B8h] [rbp+B0h]
  __int64 v69; // [rsp+1C0h] [rbp+B8h]
  int *v70; // [rsp+1C8h] [rbp+C0h]
  __int64 v71; // [rsp+1D0h] [rbp+C8h]
  unsigned int *v72; // [rsp+1D8h] [rbp+D0h]
  __int64 v73; // [rsp+1E0h] [rbp+D8h]
  unsigned int *v74; // [rsp+1E8h] [rbp+E0h]
  __int64 v75; // [rsp+1F0h] [rbp+E8h]
  unsigned int *v76; // [rsp+1F8h] [rbp+F0h]
  __int64 v77; // [rsp+200h] [rbp+F8h]
  __int64 *v78; // [rsp+208h] [rbp+100h]
  __int64 v79; // [rsp+210h] [rbp+108h]
  int *v80; // [rsp+218h] [rbp+110h]
  __int64 v81; // [rsp+220h] [rbp+118h]
  int *v82; // [rsp+228h] [rbp+120h]
  __int64 v83; // [rsp+230h] [rbp+128h]
  int *v84; // [rsp+238h] [rbp+130h]
  __int64 v85; // [rsp+240h] [rbp+138h]
  __int64 *v86; // [rsp+248h] [rbp+140h]
  __int64 v87; // [rsp+250h] [rbp+148h]

  LODWORD(v38) = 0;
  v37 = 0LL;
  v4 = 0;
  if ( !dword_140E07748
    || (qword_140E07758 & 0x800000000000LL) == 0
    || !byte_140F0B8EC
    || (qword_140E07760 & 0x800000000000LL) != qword_140E07760 )
  {
    return v4;
  }
  v6 = a1 - 2;
  if ( !v6 )
  {
    if ( a2 == 2 )
    {
      if ( dword_140E07694 >= SharedUserData.TelemetryCoverageRound )
      {
        goto LABEL_14;
      }
      if ( !dword_140E07690 )
      {
        dword_140E07690 = TelemetryCoverageStringHashInternal(off_140E07688, &v18);
      }
      v17 = &off_140E07688;
    }
    else
    {
      if ( dword_140E0767C >= SharedUserData.TelemetryCoverageRound )
      {
        goto LABEL_14;
      }
      if ( !dword_140E07678 )
      {
        dword_140E07678 = TelemetryCoverageStringHashInternal(off_140E07670, &v18);
      }
      v17 = &off_140E07670;
    }
    goto LABEL_34;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      switch ( a2 )
      {
        case 3:
          if ( dword_140E075EC >= SharedUserData.TelemetryCoverageRound )
          {
            goto LABEL_14;
          }
          if ( !dword_140E075E8 )
          {
            dword_140E075E8 = TelemetryCoverageStringHashInternal(off_140E075E0, &v18);
          }
          v17 = &off_140E075E0;
          goto LABEL_34;
        case 4:
          if ( dword_140E075D4 >= SharedUserData.TelemetryCoverageRound )
          {
            goto LABEL_14;
          }
          if ( !dword_140E075D0 )
          {
            dword_140E075D0 = TelemetryCoverageStringHashInternal(off_140E075C8, &v18);
          }
          v17 = &off_140E075C8;
          goto LABEL_34;
        case 5:
          if ( dword_140E075BC >= SharedUserData.TelemetryCoverageRound )
          {
            goto LABEL_14;
          }
          if ( !dword_140E075B8 )
          {
            dword_140E075B8 = TelemetryCoverageStringHashInternal(off_140E075B0, &v18);
          }
          v17 = &off_140E075B0;
          goto LABEL_34;
        case 6:
          if ( dword_140E075A4 >= SharedUserData.TelemetryCoverageRound )
          {
            goto LABEL_14;
          }
          if ( !dword_140E075A0 )
          {
            dword_140E075A0 = TelemetryCoverageStringHashInternal(off_140E07598, &v18);
          }
          v17 = &off_140E07598;
          goto LABEL_34;
      }
      if ( a2 == 8 && dword_140E0758C < SharedUserData.TelemetryCoverageRound )
      {
        if ( !dword_140E07588 )
        {
          dword_140E07588 = TelemetryCoverageStringHashInternal(off_140E07580, &v18);
        }
        v17 = &off_140E07580;
LABEL_34:
        EtwTelemetryCoverageReport((__int64)v17);
      }
    }
  }
  else
  {
    switch ( a2 )
    {
      case 3:
        if ( dword_140E07664 < SharedUserData.TelemetryCoverageRound )
        {
          if ( !dword_140E07660 )
          {
            v14 = off_140E07658;
            v15 = -2128831035;
            v16 = *off_140E07658;
            if ( !*off_140E07658 )
            {
              goto LABEL_32;
            }
            do
            {
              ++v14;
              v15 = v16 + 16777619 * v15;
              v16 = *v14;
            }
            while ( *v14 );
            dword_140E07660 = 1;
            if ( v15 )
            {
LABEL_32:
              dword_140E07660 = v15;
            }
          }
          v17 = &off_140E07658;
          goto LABEL_34;
        }
        break;
      case 4:
        if ( dword_140E0764C >= SharedUserData.TelemetryCoverageRound )
        {
          break;
        }
        if ( !dword_140E07648 )
        {
          dword_140E07648 = TelemetryCoverageStringHashInternal(off_140E07640, &v18);
        }
        v17 = &off_140E07640;
        goto LABEL_34;
      case 5:
        if ( dword_140E07634 >= SharedUserData.TelemetryCoverageRound )
        {
          break;
        }
        if ( !dword_140E07630 )
        {
          dword_140E07630 = TelemetryCoverageStringHashInternal(off_140E07628, &v18);
        }
        v17 = &off_140E07628;
        goto LABEL_34;
      case 6:
        if ( dword_140E0761C >= SharedUserData.TelemetryCoverageRound )
        {
          break;
        }
        if ( !dword_140E07618 )
        {
          dword_140E07618 = TelemetryCoverageStringHashInternal(off_140E07610, &v18);
        }
        v17 = &off_140E07610;
        goto LABEL_34;
      default:
        if ( a2 == 8 && dword_140E07604 < SharedUserData.TelemetryCoverageRound )
        {
          if ( !dword_140E07600 )
          {
            dword_140E07600 = TelemetryCoverageStringHashInternal(off_140E075F8, &v18);
          }
          v17 = &off_140E075F8;
          goto LABEL_34;
        }
        break;
    }
  }
LABEL_14:
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopTelemetryOsState);
  v4 = dword_140F0B8E8;
  if ( a1 != 5 || dword_140F0B8B0 == 1 || (unsigned int)(dword_140F0B8B0 - 4) <= 1 )
  {
    v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F0B8C8 - SharedUserData.InterruptTimeBias;
    v9 = v8 / 0x2710 - qword_140F0B8D8;
    v10 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F0B8C0) / 0x2710uLL;
    qword_140F0B8D8 = v8 / 0x2710;
    v11 = v10 - qword_140F0B8D0;
    qword_140F0B8D0 = v10;
    v12 = v11;
    if ( v9 <= v11 )
    {
      v12 = v9;
    }
    v40 = v12;
    v27 = ++dword_140F0B8E0;
    v25 = dword_140F0B8B0;
    v26 = dword_140F0B8B4;
    if ( a1 != 5 )
    {
      ++dword_140F0B8E4;
      dword_140F0B8B0 = a1;
      dword_140F0B8B4 = a2;
      if ( a1 == 1 || a1 == 4 )
      {
        ++dword_140F0B8E8;
      }
    }
    v4 = dword_140F0B8E8;
    v29 = dword_140F0B8E4;
    PopReleaseRwLock((UNICODE_STRING *)&PopTelemetryOsState);
    PopAcquireRwLockShared((volatile signed __int64 *)&xmmword_140F0C738);
    v39 = (__m128i)xmmword_140F0C748;
    v46 = xmmword_140F0C748;
    PopReleaseRwLock((UNICODE_STRING *)&xmmword_140F0C738);
    v23 = 0;
    v13 = _mm_cvtsi128_si32(_mm_srli_si128(v39, 8));
    if ( v13 )
    {
      v23 = 100 * HIDWORD(v46) / v13;
    }
    PopMeasureEnergyChange((__int64)&v37, (__int64)&OsStateChangeEnergyCounter);
    v36 = qword_140F0B8B8;
    if ( (unsigned int)dword_140E07748 > 5 && tlgKeywordOn((__int64)&dword_140E07748, 0x800000000000LL) )
    {
      v19 = a1;
      v48 = &v19;
      v50 = &v20;
      v52 = &v39;
      v49 = 2LL;
      v20 = a2;
      v51 = 2LL;
      v39.m128i_i64[0] = v11;
      v53 = 8LL;
      BootId = SharedUserData.BootId;
      p_BootId = &BootId;
      v56 = &v36;
      v41 = v40;
      v58 = &v41;
      v60 = &v42;
      v62 = &v43;
      LOWORD(v21) = v25;
      v64 = &v21;
      LOWORD(v22) = v26;
      v66 = &v22;
      v28 = v27;
      v68 = &v28;
      v30 = v29;
      v70 = &v30;
      v72 = &v31;
      v74 = &v32;
      v33 = v23;
      v76 = &v33;
      v44 = v38;
      v78 = &v44;
      v34 = v37;
      v80 = &v34;
      v35 = (unsigned __int8)v46;
      v82 = &v35;
      v55 = 4LL;
      v57 = 8LL;
      v59 = 8LL;
      v42 = v10;
      v61 = 8LL;
      v43 = v8 / 0x2710;
      v63 = 8LL;
      v65 = 2LL;
      v67 = 2LL;
      v69 = 4LL;
      v71 = 4LL;
      v31 = v4;
      v73 = 4LL;
      v32 = v13;
      v75 = 4LL;
      v77 = 4LL;
      v79 = 8LL;
      v81 = 4LL;
      v83 = 4LL;
      v86 = &v45;
      v18 = BYTE3(v46);
      v84 = &v18;
      v85 = 4LL;
      v45 = 0x1000000LL;
      v87 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E07748,
        (unsigned __int8 *)&byte_14004A8F7,
        0LL,
        0LL,
        0x16u,
        &v47);
    }
  }
  else
  {
    PopReleaseRwLock((UNICODE_STRING *)&PopTelemetryOsState);
  }
  return v4;
}
