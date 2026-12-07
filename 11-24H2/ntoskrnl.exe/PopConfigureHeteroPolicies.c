/*
 * XREFs of PopConfigureHeteroPolicies
 * Callers:
 *     PopInitializeHeteroProcessors
 * Callees:
 *     __security_check_cookie
 *     KeConfigureHeteroPolicy
 *     memset_0
 *     PopCapturePlatformRole
 *     PopConfigureHeteroThresholds
 *     PpmHeteroComputeBias
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

char __fastcall PopConfigureHeteroPolicies(int a1, char a2, unsigned __int8 a3)
{
  __int64 v3; // rbx
  __int64 v6; // r12
  int v7; // ecx
  __m128i si128; // xmm0
  _BYTE *v9; // r8
  int v10; // r9d
  int v11; // edi
  __int64 v12; // r11
  __int64 v13; // r10
  __int64 v14; // rdx
  __int64 *v15; // rdx
  __int128 v16; // xmm0
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rcx
  __int32 v22; // edx
  int v23; // edx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // edi
  int v28; // eax
  unsigned int v29; // eax
  int v30; // esi
  char result; // al
  __int32 v32; // ecx
  __int128 v33; // xmm0
  char v34; // r8
  char v35; // r9
  char v36; // di
  int v37; // edx
  int v38; // edx
  __m128i *v39; // rdi
  __int64 i; // rcx
  __m128i *v41; // rsi
  __int64 v42; // r14
  __m128i *v43; // r10
  char v44; // cl
  char v45; // r11
  __int64 v46; // rdx
  int v47; // eax
  char v48; // cl
  char v49; // r8
  char v50; // r9
  char v51; // r11
  unsigned int v52; // eax
  int *v53; // rcx
  __int64 v54; // rdi
  int v55; // edx
  int v56; // eax
  wchar_t **v57; // rdi
  __int64 v58; // rsi
  int v59; // eax
  __m128i *v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v64; // [rsp+38h] [rbp-C8h]
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING ValueName; // [rsp+A0h] [rbp-60h] BYREF
  int v71; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v72; // [rsp+B4h] [rbp-4Ch] BYREF
  __m128i v73; // [rsp+C4h] [rbp-3Ch]
  __m128i v74; // [rsp+D4h] [rbp-2Ch]
  __int64 v75; // [rsp+E4h] [rbp-1Ch]
  int v76; // [rsp+ECh] [rbp-14h]
  int v77; // [rsp+F0h] [rbp-10h]
  int v78; // [rsp+F4h] [rbp-Ch]
  int v79; // [rsp+F8h] [rbp-8h]
  __int128 KeyValueInformation; // [rsp+120h] [rbp+20h] BYREF
  __m128i v81; // [rsp+130h] [rbp+30h] BYREF
  __int64 v82; // [rsp+140h] [rbp+40h]
  int v83; // [rsp+148h] [rbp+48h]

  v3 = 0LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  Handle = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  KeyValueInformation = 0LL;
  ValueName = 0LL;
  v64 = 0LL;
  memset_0(&v71, 0, 0x68uLL);
  v71 = 5;
  v6 = 7LL;
  if ( a1 == 3 )
  {
    v76 = 8;
    v59 = PopCapturePlatformRole();
    if ( v59 == 2 || v59 == 8 )
    {
      v76 = 10;
    }
    v77 = 5200;
    v78 = 51;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v72 = si128;
    v72.m128i_i32[3] = 2;
    v72.m128i_i32[1] = 2;
    v73 = si128;
    v74 = si128;
    v75 = si128.m128i_i64[0];
  }
  else
  {
    v77 = 100;
    v76 = 10;
    v7 = 3;
    if ( (unsigned int)(a1 - 5) <= 1 )
    {
      v7 = 19;
    }
    v78 = v7;
    if ( a1 == 1 || a1 == 2 || (unsigned int)(a1 - 5) < 2 )
    {
      v52 = 0;
      v53 = (int *)&v72;
      do
      {
        v54 = 2LL;
        do
        {
          if ( v52 <= 1 || (v55 = 3, v52 == 4) )
          {
            v55 = 2;
          }
          *v53++ = v55;
          --v54;
        }
        while ( v54 );
        ++v52;
      }
      while ( v52 < 7 );
    }
    else
    {
      v72 = 0LL;
      v75 = 0LL;
      v73 = 0LL;
      v74 = 0LL;
    }
  }
  v9 = &unk_140E0B50C;
  v10 = 5;
  v11 = 5;
  v12 = 7LL;
  do
  {
    v13 = *((unsigned int *)v9 - 1);
    if ( !*v9 )
    {
      v10 = 5;
      v11 = 5;
    }
    switch ( (_DWORD)v13 )
    {
      case 0:
        goto LABEL_63;
      case 1:
        v14 = PpmEntryLevelPerfProfile;
        if ( PpmEntryLevelPerfProfile )
        {
          goto LABEL_18;
        }
        v15 = 0LL;
        *(_QWORD *)&v33 = 0LL;
        break;
      case 2:
        v14 = PpmBackgroundProfile;
LABEL_17:
        if ( v14 )
        {
LABEL_18:
          v15 = (__int64 *)(488LL * dword_140F0D06C + v14 + 40);
          v16 = *(_OWORD *)v15;
        }
        else
        {
          v15 = 0LL;
          *(_QWORD *)&v16 = 0LL;
        }
        v64 = v16;
        v17 = v16;
        goto LABEL_20;
      case 3:
        if ( !PpmMultimediaQosProfile )
        {
          goto LABEL_63;
        }
        v15 = (__int64 *)(488LL * dword_140F0D06C + PpmMultimediaQosProfile + 40);
        v33 = *(_OWORD *)v15;
        break;
      default:
        if ( (_DWORD)v13 != 4 )
        {
          if ( (_DWORD)v13 == 5 )
          {
            v14 = PpmEcoQosProfile;
            goto LABEL_17;
          }
          if ( (_DWORD)v13 == 6 )
          {
            v14 = PpmUtilityQosProfile;
            goto LABEL_17;
          }
        }
LABEL_63:
        v15 = &PpmCurrentProfile[61 * dword_140F0D06C + 5];
        v17 = v64 | 0x600000000000000LL;
        v64 |= 0x600000000000000uLL;
        goto LABEL_20;
    }
    v17 = v33;
    v64 = v33;
LABEL_20:
    if ( (v17 & 0x400000000000000LL) != 0 )
    {
      v10 = *((_DWORD *)v15 + 111);
    }
    if ( (v17 & 0x200000000000000LL) != 0 )
    {
      v11 = *((_DWORD *)v15 + 112);
    }
    if ( v10 != 5 )
    {
      v72.m128i_i32[2 * v13] = v10;
    }
    if ( v11 != 5 )
    {
      v72.m128i_i32[2 * v13 + 1] = v11;
    }
    v9 += 8;
    --v12;
  }
  while ( v12 );
  v18 = v77;
  if ( LODWORD(PpmCurrentProfile[61 * dword_140F0D06C + 60]) )
  {
    v18 = PpmCurrentProfile[61 * dword_140F0D06C + 60];
  }
  v77 = v18;
  if ( a2 )
  {
    dword_140F095C4 = -1;
    xmmword_140F09584 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
    PopHeteroLegacyOverride = 5;
    xmmword_140F09594 = xmmword_140F09584;
    qword_140F095BC = 0LL;
    xmmword_140F095A4 = xmmword_140F09584;
    qword_140F095B4 = xmmword_140F09584;
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\MACHINE\\SYSTEM\\CurrentControlSet\\Control");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_ENUMERATE_SUB_KEYS, &ObjectAttributes) >= 0 )
    {
      v57 = &off_140B566E8;
      ObjectAttributes.RootDirectory = KeyHandle;
      v58 = 7LL;
      do
      {
        RtlInitUnicodeString(&DestinationString, *(v57 - 1));
        if ( ZwOpenKey(&Handle, KEY_QUERY_VALUE, &ObjectAttributes) >= 0 )
        {
          RtlInitUnicodeString(&ValueName, *v57);
          if ( ZwQueryValueKey(
                 Handle,
                 &ValueName,
                 KeyValuePartialInformationAlign64,
                 &KeyValueInformation,
                 0x10u,
                 &ResultLength) >= 0
            && (_DWORD)KeyValueInformation == 4 )
          {
            *(int *)((char *)&PopHeteroLegacyOverride + *((unsigned int *)v57 + 2)) = DWORD2(KeyValueInformation);
          }
          if ( Handle )
          {
            ZwClose(Handle);
            Handle = 0LL;
          }
        }
        v57 += 3;
        --v58;
      }
      while ( v58 );
      if ( KeyHandle )
      {
        ZwClose(KeyHandle);
        KeyHandle = 0LL;
      }
    }
  }
  v19 = 0LL;
  v20 = 7LL;
  do
  {
    v21 = 2LL;
    do
    {
      v22 = *(_DWORD *)((char *)&xmmword_140F09584 + v19 * 4);
      if ( v22 != 5 )
      {
        v72.m128i_i32[v19] = v22;
      }
      ++v19;
      --v21;
    }
    while ( v21 );
    --v20;
  }
  while ( v20 );
  v23 = v71;
  if ( PopHeteroLegacyOverride != 5 )
  {
    v23 = PopHeteroLegacyOverride;
  }
  v24 = v76;
  if ( (_DWORD)qword_140F095BC )
  {
    v24 = qword_140F095BC;
  }
  v76 = v24;
  v25 = v77;
  if ( HIDWORD(qword_140F095BC) )
  {
    v25 = HIDWORD(qword_140F095BC);
  }
  v71 = v23;
  v77 = v25;
  v26 = v78;
  if ( dword_140F095C4 != -1 )
  {
    v26 = dword_140F095C4;
  }
  v78 = v26;
  if ( PpmPerfBootHeteroPolicyOverrideEnabled )
  {
    v60 = &v72;
    v61 = 7LL;
    do
    {
      v62 = 2LL;
      do
      {
        if ( v60->m128i_i32[0] == 3 )
        {
          v60->m128i_i32[0] = 4;
        }
        v60 = (__m128i *)((char *)v60 + 4);
        --v62;
      }
      while ( v62 );
      --v61;
    }
    while ( v61 );
    v23 = v71;
  }
  v27 = PpmPerfQosTransitionHysteresisOverride;
  v28 = PpmPerfQosTransitionHysteresisOverride;
  if ( PpmPerfQosTransitionHysteresisOverride == -1 )
  {
    v28 = PpmPerfQosTransitionHysteresis;
  }
  if ( v28 )
  {
    v56 = KeMinimumIncrement;
    if ( 10 * PpmPerfQosTransitionHysteresis > (unsigned int)KeMinimumIncrement )
    {
      v56 = 10 * PpmPerfQosTransitionHysteresis;
    }
    v79 = v56;
  }
  v29 = PpmPerfQosTransitionHysteresisOverride;
  if ( PpmPerfQosTransitionHysteresisOverride == -1 )
  {
    v29 = PpmPerfQosTransitionHysteresis;
  }
  if ( v29 > 0x1F4 )
  {
    if ( PpmPerfQosTransitionHysteresisOverride == -1 )
    {
      v27 = PpmPerfQosTransitionHysteresis;
    }
  }
  else
  {
    v27 = 500;
  }
  PpmPerfQosIdleExpirationTimeout = (unsigned int)(10 * v27);
  if ( ((a1 - 1) & 0xFFFFFFFA) != 0 )
  {
    v30 = 1;
    v81 = _mm_load_si128((const __m128i *)&_xmm);
    v82 = v81.m128i_i64[0];
    v83 = _mm_cvtsi128_si32(v81);
    goto LABEL_56;
  }
  v34 = 0;
  v35 = 0;
  v36 = 0;
  if ( !v23 )
  {
    v34 = 1;
    v35 = 1;
    goto LABEL_134;
  }
  v37 = v23 - 2;
  if ( v37 )
  {
    v38 = v37 - 2;
    if ( v38 )
    {
      if ( v38 == 1 )
      {
        v41 = &v81;
        v42 = 7LL;
        v43 = &v72;
        do
        {
          v44 = 0;
          v45 = 0;
          v46 = 2LL;
          do
          {
            v47 = v43->m128i_i32[0];
            if ( v43->m128i_i32[0] )
            {
              if ( v47 == 2 )
              {
                v45 = 1;
              }
              else if ( v47 == 4 )
              {
                v44 = 1;
              }
            }
            else
            {
              v44 = 1;
              v45 = 1;
            }
            v43 = (__m128i *)((char *)v43 + 4);
            --v46;
          }
          while ( v46 );
          v41->m128i_i32[0] = PpmHeteroComputeBias(v44, v45);
          v34 = v48 | v49;
          v41 = (__m128i *)((char *)v41 + 4);
          v35 = v51 | v50;
          --v42;
        }
        while ( v42 );
      }
      goto LABEL_76;
    }
    v34 = 1;
LABEL_134:
    v36 = 1;
  }
  else
  {
    v35 = 1;
    v36 = 1;
  }
LABEL_76:
  v30 = PpmHeteroComputeBias(v34, v35);
  if ( v36 )
  {
    v39 = &v81;
    for ( i = 7LL; i; --i )
    {
      v39->m128i_i32[0] = v30;
      v39 = (__m128i *)((char *)v39 + 4);
    }
  }
LABEL_56:
  PopConfigureHeteroThresholds((__int64)&v71, a3);
  result = KeConfigureHeteroPolicy(&v71);
  if ( PpmHeteroParkBias != v30 )
  {
    PpmHeteroParkBias = v30;
    result = 1;
  }
  do
  {
    v32 = v81.m128i_i32[v3];
    if ( PpmHeteroQosBias[v3] != v32 )
    {
      PpmHeteroQosBias[v3] = v32;
      result = 1;
    }
    ++v3;
    --v6;
  }
  while ( v6 );
  return result;
}
