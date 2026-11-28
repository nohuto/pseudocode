/*
 * XREFs of NtfsBuildCorruptionDescriptionString @ 0x140238274
 * Callers:
 *     NtfsEventLogCorruption @ 0x1402371C8 (NtfsEventLogCorruption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildAttributeString @ 0x1400CA178 (NtfsBuildAttributeString.c)
 *     NtfsBuildPathNameForEventLog @ 0x1400CB18C (NtfsBuildPathNameForEventLog.c)
 *     NtfsFormatMessage @ 0x1400CB5A0 (NtfsFormatMessage.c)
 */

__int64 __fastcall NtfsBuildCorruptionDescriptionString(__int64 a1, __int64 a2, WCHAR **a3, _DWORD *a4)
{
  _DWORD *v4; // rbx
  WCHAR *PoolWithTag; // rdx
  signed int v9; // edi
  unsigned int v10; // r8d
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  __int64 v20; // rbx
  signed int v21; // eax
  __int64 v22; // rax
  ULONG v23; // ecx
  __int64 v24; // rdi
  __int64 v25; // rax
  __int64 v26; // r15
  __int64 v27; // r14
  __int64 v28; // rsi
  __int64 v29; // rbx
  __int64 v30; // rbx
  __int64 v31; // rax
  ULONG v32; // ecx
  signed int v33; // eax
  ULONG v34; // ecx
  __int64 v35; // rbx
  ULONG v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  __int64 v45; // rbx
  int v46; // edx
  int v47; // r8d
  __int64 v48; // rax
  __int64 v49; // r9
  __int64 v50; // rbx
  __int64 v51; // rax
  __int64 v52; // rdi
  __int64 v53; // rbx
  __int64 v54; // rax
  __int64 v55; // rbx
  int v57; // [rsp+20h] [rbp-C8h]
  int v58[2]; // [rsp+20h] [rbp-C8h]
  int v59; // [rsp+20h] [rbp-C8h]
  int v60; // [rsp+20h] [rbp-C8h]
  _UNICODE_STRING *v61; // [rsp+30h] [rbp-B8h]
  __int64 v62; // [rsp+38h] [rbp-B0h]
  char v63[4]; // [rsp+60h] [rbp-88h] BYREF
  signed int v64; // [rsp+64h] [rbp-84h]
  ULONG v65; // [rsp+68h] [rbp-80h] BYREF
  _DWORD v66[3]; // [rsp+6Ch] [rbp-7Ch] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-70h] BYREF
  _UNICODE_STRING v68; // [rsp+88h] [rbp-60h] BYREF
  __int64 v69; // [rsp+98h] [rbp-50h]
  _UNICODE_STRING v70; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v72; // [rsp+F8h] [rbp+10h] BYREF
  WCHAR **v73; // [rsp+100h] [rbp+18h]
  _DWORD *v74; // [rsp+108h] [rbp+20h]

  v74 = a4;
  v73 = a3;
  v4 = a4;
  v64 = 0;
  v65 = 0;
  *(_QWORD *)&v66[1] = 0LL;
  v69 = 0LL;
  DestinationString = 0LL;
  v70 = 0LL;
  LOBYTE(v72) = 0;
  LOBYTE(v66[0]) = 0;
  v68 = 0LL;
  v63[0] = 0;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, 0x10000uLL, 0x6346744Eu);
  *a3 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v9 = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_5:
      v64 = v9;
      goto LABEL_77;
    }
    v10 = 4335349;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    goto LABEL_5;
  }
  v11 = *(unsigned __int16 *)(a2 + 24);
  if ( v11 > 0xA )
  {
    v37 = v11 - 11;
    if ( v37 )
    {
      v38 = v37 - 1;
      if ( v38 )
      {
        v39 = v38 - 1;
        if ( v39 )
        {
          v40 = v39 - 1;
          if ( v40 )
          {
            v41 = v40 - 1;
            if ( v41 )
            {
              v42 = v41 - 1;
              if ( !v42 )
              {
                v52 = *(_QWORD *)(a2 + 32);
                *(_QWORD *)&v66[1] = v52;
                LOWORD(v57) = 255;
                NtfsBuildPathNameForEventLog(a1, v52, 0LL, 0, v57, &DestinationString, &v72);
                v69 = *(_QWORD *)(a2 + 40);
                v53 = v69;
                LOWORD(v60) = 255;
                NtfsBuildPathNameForEventLog(a1, v52, 0LL, 0, v60, &v70, v66);
                v21 = NtfsFormatMessage(0x2100u, *a3, 0x10000u, &v65, v52, &DestinationString, v53, &v70);
                goto LABEL_75;
              }
              v43 = v42 - 1;
              if ( v43 )
              {
                v44 = v43 - 1;
                if ( v44 )
                {
                  if ( v44 != 1 )
                    goto LABEL_48;
                  v45 = *(_QWORD *)(a2 + 32);
                  *(_QWORD *)&v66[1] = v45;
                  LOWORD(v57) = 255;
                  NtfsBuildPathNameForEventLog(a1, v45, 0LL, 0, v57, &DestinationString, &v72);
                  v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v68, v63);
                  v64 = v9;
                  if ( v9 >= 0 )
                  {
                    v46 = *(unsigned __int8 *)(a2 + 45);
                    v47 = *(_DWORD *)((unsigned int)(2 * v46 + 14) + a2 + 32);
                    if ( v47 )
                    {
                      v49 = *(_QWORD *)((unsigned int)(2 * v46 + 18) + a2 + 32);
                      v48 = *(_QWORD *)((unsigned int)(2 * v46 + 18) + 8LL * (unsigned int)(v47 - 1) + a2 + 32);
                    }
                    else
                    {
                      v48 = -1LL;
                      v49 = -1LL;
                    }
                    v21 = NtfsFormatMessage(
                            0x2130u,
                            *a3,
                            0x10000u,
                            &v65,
                            v45,
                            &DestinationString,
                            &v68,
                            *(_DWORD *)((unsigned int)(2 * v46 + 14) + a2 + 32),
                            v49,
                            v48);
                    goto LABEL_75;
                  }
                }
                else
                {
                  v50 = *(_QWORD *)(a2 + 32);
                  *(_QWORD *)&v66[1] = v50;
                  LOWORD(v57) = 255;
                  NtfsBuildPathNameForEventLog(a1, v50, 0LL, 0, v57, &DestinationString, &v72);
                  v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v68, v63);
                  v64 = v9;
                  if ( v9 >= 0 )
                  {
                    v21 = NtfsFormatMessage(
                            0x2120u,
                            *a3,
                            0x10000u,
                            &v65,
                            v50,
                            &DestinationString,
                            &v68,
                            *(_DWORD *)(2 * (unsigned int)*(unsigned __int8 *)(a2 + 45) + 22 + a2 + 32),
                            *(_QWORD *)(2 * (unsigned int)*(unsigned __int8 *)(a2 + 45) + 14 + a2 + 32));
                    goto LABEL_75;
                  }
                }
              }
              else
              {
                v30 = *(_QWORD *)(a2 + 32);
                *(_QWORD *)&v66[1] = v30;
                LOWORD(v57) = 255;
                NtfsBuildPathNameForEventLog(a1, v30, 0LL, 0, v57, &DestinationString, &v72);
                v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v68, v63);
                v64 = v9;
                if ( v9 >= 0 )
                {
                  v51 = *(unsigned __int8 *)(a2 + 45);
                  v62 = *(_QWORD *)(a2 + 2 * v51 + 54);
                  v61 = *(_UNICODE_STRING **)(a2 + 2 * v51 + 46);
                  v32 = 8464;
                  goto LABEL_25;
                }
              }
            }
            else
            {
              v30 = *(_QWORD *)(a2 + 32);
              *(_QWORD *)&v66[1] = v30;
              LOWORD(v57) = 255;
              NtfsBuildPathNameForEventLog(a1, v30, 0LL, 0, v57, &DestinationString, &v72);
              v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v68, v63);
              v64 = v9;
              if ( v9 >= 0 )
              {
                if ( *(_DWORD *)(a2 + 36) )
                {
                  v54 = *(_QWORD *)(a2 + 2LL * *(unsigned __int8 *)(a2 + 45) + 58);
                  v69 = v54;
                }
                else
                {
                  WORD2(v69) = -1;
                  LODWORD(v69) = -1;
                  v54 = v69;
                }
                v62 = v54;
                v61 = &v68;
                v32 = 8432;
                goto LABEL_25;
              }
            }
          }
          else
          {
            v35 = *(_QWORD *)(a2 + 32);
            *(_QWORD *)&v66[1] = v35;
            LOWORD(v57) = 255;
            NtfsBuildPathNameForEventLog(a1, v35, 0LL, 0, v57, &DestinationString, &v72);
            v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v68, v63);
            v64 = v9;
            if ( v9 >= 0 )
            {
              v36 = 8416;
              goto LABEL_74;
            }
          }
        }
        else
        {
          v35 = *(_QWORD *)(a2 + 32);
          *(_QWORD *)&v66[1] = v35;
          LOWORD(v57) = 255;
          NtfsBuildPathNameForEventLog(a1, v35, 0LL, 0, v57, &DestinationString, &v72);
          v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v68, v63);
          v64 = v9;
          if ( v9 >= 0 )
          {
            v36 = 8400;
            goto LABEL_74;
          }
        }
      }
      else
      {
        v55 = *(_QWORD *)(a2 + 32);
        *(_QWORD *)&v66[1] = v55;
        LOWORD(v57) = 255;
        NtfsBuildPathNameForEventLog(a1, v55, 0LL, 0, v57, &DestinationString, &v72);
        v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v68, v63);
        v64 = v9;
        if ( v9 >= 0 )
        {
          v21 = NtfsFormatMessage(
                  0x20C0u,
                  *a3,
                  0x10000u,
                  &v65,
                  v55,
                  &DestinationString,
                  &v68,
                  *(_QWORD *)(a2 + 2LL * *(unsigned __int8 *)(a2 + 45) + 46),
                  *(_QWORD *)(a2 + 2LL * *(unsigned __int8 *)(a2 + 45) + 54),
                  *(_DWORD *)(a2 + 2LL * *(unsigned __int8 *)(a2 + 45) + 66));
          goto LABEL_75;
        }
      }
    }
    else
    {
      v35 = *(_QWORD *)(a2 + 32);
      *(_QWORD *)&v66[1] = v35;
      LOWORD(v57) = 255;
      NtfsBuildPathNameForEventLog(a1, v35, 0LL, 0, v57, &DestinationString, &v72);
      v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v68, v63);
      v64 = v9;
      if ( v9 >= 0 )
      {
        v36 = 8368;
        goto LABEL_74;
      }
    }
  }
  else
  {
    if ( v11 != 10 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( !v14 )
          {
            *(_QWORD *)&v66[1] = *(_QWORD *)(a2 + 32);
            LOWORD(v57) = 255;
            NtfsBuildPathNameForEventLog(a1, *(__int64 *)&v66[1], 0LL, 0, v57, &DestinationString, &v72);
            v21 = NtfsFormatMessage(0x2030u, *a3, 0x10000u, &v65, *(_QWORD *)&v66[1], &DestinationString);
            goto LABEL_75;
          }
          v15 = v14 - 1;
          if ( !v15 )
          {
            if ( *(_DWORD *)(a2 + 32) )
            {
              v22 = *(_QWORD *)(a2 + 36);
              *(_QWORD *)&v66[1] = v22;
            }
            else
            {
              LOWORD(v66[2]) = -1;
              v66[1] = -1;
              v22 = *(_QWORD *)&v66[1];
            }
            v23 = 8256;
            goto LABEL_31;
          }
          v16 = v15 - 1;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( v17 )
            {
              v18 = v17 - 1;
              if ( v18 )
              {
                v19 = v18 - 1;
                if ( v19 )
                {
                  if ( v19 == 1 )
                  {
                    if ( *(_DWORD *)(a2 + 36) )
                    {
                      v20 = *(_QWORD *)(a2 + 40);
                      *(_QWORD *)&v66[1] = v20;
                    }
                    else
                    {
                      LOWORD(v66[2]) = -1;
                      v66[1] = -1;
                      v20 = *(_QWORD *)&v66[1];
                    }
                    LOWORD(v57) = 255;
                    NtfsBuildPathNameForEventLog(a1, v20, 0LL, 0, v57, &DestinationString, &v72);
                    v58[0] = *(_DWORD *)(a2 + 32);
                    v21 = NtfsFormatMessage(0x2090u, *a3, 0x10000u, &v65, *(_QWORD *)v58, v20, &DestinationString);
                    goto LABEL_75;
                  }
LABEL_48:
                  v9 = -1073741811;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_5;
                  v10 = 4335929;
                  goto LABEL_4;
                }
                v22 = *(_QWORD *)(a2 + 32);
                v23 = 8320;
                goto LABEL_31;
              }
              v24 = *(_QWORD *)(a2 + 32);
              *(_QWORD *)&v66[1] = v24;
              LOWORD(v57) = 255;
              NtfsBuildPathNameForEventLog(a1, v24, 0LL, 0, v57, &DestinationString, &v72);
              v25 = *(unsigned __int8 *)(a2 + 45);
              v26 = *(_QWORD *)(a2 + 2 * v25 + 46);
              v27 = *(_QWORD *)(a2 + 2 * v25 + 54);
              v28 = a2 + 2 * v25;
              v29 = *(_QWORD *)(v28 + 66);
              v69 = v29;
              LOWORD(v59) = 255;
              NtfsBuildPathNameForEventLog(a1, v29, 0LL, 0, v59, &v70, v66);
              v21 = NtfsFormatMessage(
                      0x2070u,
                      *a3,
                      0x10000u,
                      &v65,
                      v24,
                      &DestinationString,
                      v26,
                      v27,
                      v29,
                      &v70,
                      *(_QWORD *)(v28 + 2LL * *(unsigned __int8 *)(v28 + 79) + 80),
                      *(_QWORD *)(v28 + 2LL * *(unsigned __int8 *)(v28 + 79) + 88));
LABEL_75:
              v9 = v21;
              v64 = v21;
              goto LABEL_76;
            }
            v22 = *(_QWORD *)(a2 + 32);
            v23 = 8288;
LABEL_31:
            v33 = NtfsFormatMessage(v23, PoolWithTag, 0x10000u, &v65, v22);
LABEL_36:
            v9 = v33;
            v64 = v33;
            goto LABEL_77;
          }
          v30 = *(_QWORD *)(a2 + 32);
          *(_QWORD *)&v66[1] = v30;
          LOWORD(v57) = 255;
          NtfsBuildPathNameForEventLog(a1, v30, 0LL, 0, v57, &DestinationString, &v72);
          v31 = *(unsigned __int8 *)(a2 + 45);
          v62 = *(_QWORD *)(a2 + 2 * v31 + 54);
          v61 = *(_UNICODE_STRING **)(a2 + 2 * v31 + 46);
          v32 = 8272;
LABEL_25:
          v21 = NtfsFormatMessage(v32, *a3, 0x10000u, &v65, v30, &DestinationString, v61, v62);
          goto LABEL_75;
        }
        v34 = 8224;
      }
      else
      {
        v34 = 8208;
      }
      v33 = NtfsFormatMessage(v34, PoolWithTag, 0x10000u, &v65);
      goto LABEL_36;
    }
    v35 = *(_QWORD *)(a2 + 32);
    *(_QWORD *)&v66[1] = v35;
    LOWORD(v57) = 255;
    NtfsBuildPathNameForEventLog(a1, v35, 0LL, 0, v57, &DestinationString, &v72);
    v9 = NtfsBuildAttributeString(*(_DWORD *)(a2 + 40), *(_BYTE *)(a2 + 45), a2 + 46, &v68, v63);
    v64 = v9;
    if ( v9 >= 0 )
    {
      v36 = 8352;
LABEL_74:
      v21 = NtfsFormatMessage(v36, *a3, 0x10000u, &v65, v35, &DestinationString, &v68);
      goto LABEL_75;
    }
  }
LABEL_76:
  v4 = v74;
LABEL_77:
  if ( v63[0] )
    ExFreePoolWithTag(v68.Buffer, 0);
  if ( LOBYTE(v66[0]) )
    ExFreePoolWithTag(v70.Buffer, 0);
  if ( (_BYTE)v72 )
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  if ( v9 < 0 )
  {
    if ( *a3 )
    {
      ExFreePoolWithTag(*a3, 0);
      *a3 = 0LL;
    }
    v65 = 0;
  }
  if ( v4 )
    *v4 = v65;
  return (unsigned int)v9;
}
