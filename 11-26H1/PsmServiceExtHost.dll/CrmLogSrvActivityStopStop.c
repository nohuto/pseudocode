/*
 * XREFs of CrmLogSrvActivityStopStop
 * Callers:
 *     CrmRpcSrvActivityStop
 *     CrmSrvActivityStop
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     CreateNewEventEntry
 *     DestroyEventEntry
 *     EnableFlushTimer
 *     memcmp_0
 */

void __fastcall CrmLogSrvActivityStopStop(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6)
{
  __int64 v7; // rsi
  unsigned int v9; // edx
  __int64 v11; // rcx
  __int64 v12; // rbx
  const wchar_t *v13; // rcx
  __int64 v14; // rax
  bool v15; // zf
  unsigned int v16; // eax
  const wchar_t *v17; // rax
  unsigned int v18; // ebx
  unsigned __int8 v19; // r15
  char *v20; // rcx
  char v21; // al
  char v24; // al
  char v25; // r8
  char v26; // dl
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // r12
  signed __int64 v31; // r13
  unsigned __int8 v32; // dl
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  _EVENT_DATA_DESCRIPTOR *v37; // r11
  __int64 v38; // rbx
  unsigned __int64 i; // r8
  int v40; // ecx
  int v41; // r14d
  volatile signed __int64 *j; // rsi
  volatile signed __int64 v43; // rbx
  int v44; // ecx
  __int64 v45; // rdi
  unsigned int k; // ebx
  int v47; // eax
  __int64 v48; // rax
  const wchar_t *v49; // rdx
  const wchar_t *v50; // rdx
  ULONGLONG v51; // r9
  int v52; // eax
  unsigned int v53; // eax
  unsigned __int8 v54; // r15
  __int64 v55; // rcx
  __int64 v56; // r8
  signed __int64 v57; // r11
  __int64 v58; // rax
  int v59; // r9d
  volatile signed __int64 *v60; // r10
  signed __int64 v61; // rax
  volatile signed __int64 v62; // rtt
  unsigned int v63; // [rsp+30h] [rbp-D0h] BYREF
  int v64; // [rsp+34h] [rbp-CCh] BYREF
  int v65; // [rsp+38h] [rbp-C8h] BYREF
  int v66; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v67; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v68; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v69; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v70; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v71; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  __int64 v73; // [rsp+78h] [rbp-88h] BYREF
  __int64 v74; // [rsp+80h] [rbp-80h] BYREF
  __int64 v75; // [rsp+88h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  void *Buf1; // [rsp+A0h] [rbp-60h] BYREF
  int v78; // [rsp+A8h] [rbp-58h]
  int v79; // [rsp+ACh] [rbp-54h]
  __int64 *v80; // [rsp+B0h] [rbp-50h]
  __int64 v81; // [rsp+B8h] [rbp-48h]
  __int64 *v82; // [rsp+C0h] [rbp-40h]
  __int64 v83; // [rsp+C8h] [rbp-38h]
  __int64 *v84; // [rsp+D0h] [rbp-30h]
  __int64 v85; // [rsp+D8h] [rbp-28h]
  int *v86; // [rsp+E0h] [rbp-20h]
  __int64 v87; // [rsp+E8h] [rbp-18h]
  __int64 *v88; // [rsp+F0h] [rbp-10h]
  __int64 v89; // [rsp+F8h] [rbp-8h]
  __int64 *v90; // [rsp+100h] [rbp+0h]
  __int64 v91; // [rsp+108h] [rbp+8h]
  __int64 *v92; // [rsp+110h] [rbp+10h]
  __int64 v93; // [rsp+118h] [rbp+18h]
  __int64 *v94; // [rsp+120h] [rbp+20h]
  __int64 v95; // [rsp+128h] [rbp+28h]
  __int64 *v96; // [rsp+130h] [rbp+30h]
  __int64 v97; // [rsp+138h] [rbp+38h]
  __int64 *v98; // [rsp+140h] [rbp+40h]
  __int64 v99; // [rsp+148h] [rbp+48h]
  __int64 *v100; // [rsp+150h] [rbp+50h]
  __int64 v101; // [rsp+158h] [rbp+58h]
  unsigned int *v102; // [rsp+160h] [rbp+60h]
  __int64 v103; // [rsp+168h] [rbp+68h]
  _BYTE v104[16]; // [rsp+170h] [rbp+70h] BYREF
  char v105[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v106; // [rsp+190h] [rbp+90h]
  __int64 v107; // [rsp+198h] [rbp+98h]

  v7 = a4;
  v9 = dword_1800E22E8;
  v11 = qword_1800E2300;
  v12 = -1LL;
  if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 1) != 0 && (qword_1800E2300 & 1) == qword_1800E2300 )
  {
    v81 = 16LL;
    v80 = (__int64 *)&Uuid;
    v65 = *(_DWORD *)(a1 + 24);
    v82 = (__int64 *)&v65;
    v84 = (__int64 *)(a1 + 72);
    v47 = *(unsigned __int8 *)(a1 + 73);
    v83 = 4LL;
    v87 = 4LL;
    v71 = a2;
    v85 = (unsigned int)(4 * v47 + 8);
    v89 = 8LL;
    v91 = 8LL;
    if ( a3 )
    {
      v64 = *(_DWORD *)(a3 + 64);
      v86 = &v64;
      v88 = &v71;
      v68 = *(_QWORD *)(a3 + 200);
      v90 = &v68;
      v48 = *(_QWORD *)(a3 + 208);
    }
    else
    {
      v64 = 1601;
      v86 = &v64;
      v88 = &v71;
      v90 = &v68;
      v48 = -1LL;
      v68 = -1LL;
    }
    v73 = v48;
    v92 = &v73;
    v74 = a5;
    v94 = &v74;
    v93 = 8LL;
    v95 = 8LL;
    v75 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v96 = &v75;
    v97 = 8LL;
    v99 = 4LL;
    LODWORD(v70) = a4;
    v101 = 4LL;
    if ( a3 )
    {
      LODWORD(v69) = *(_DWORD *)(a3 + 160);
      v98 = &v69;
      v100 = &v70;
      v49 = *(const wchar_t **)(a3 + 224);
      v63 = *(_DWORD *)(a3 + 72);
      v102 = &v63;
      v103 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v104, v49);
      v50 = *(const wchar_t **)(a3 + 232);
    }
    else
    {
      LODWORD(v69) = 0;
      v98 = &v69;
      v63 = 0;
      v100 = &v70;
      v102 = &v63;
      v103 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v104, &word_1800BC508);
      v50 = &word_1800BC508;
    }
    tlgCreate1Sz_wchar_t((__int64)v105, v50);
    EventDescriptor.Keyword = v51;
    v106 = &v66;
    *(_DWORD *)&EventDescriptor.Level = 517;
    UserData.Ptr = (ULONGLONG)off_1800E22F0;
    v66 = a6;
    v107 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_1800E22F0;
    Buf1 = &unk_1800CCDCC;
    v79 = v51;
    UserData.Reserved = 2;
    v78 = 245;
    v67 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E2308, &EventDescriptor, 0LL, 0LL, 0x11u, &UserData);
    v11 = qword_1800E2300;
    v9 = dword_1800E22E8;
  }
  if ( a3 && v9 > 5 && (qword_1800E22F8 & 0x400000000000LL) != 0 && (v11 & 0x400000000000LL) == v11 )
  {
    v13 = *(const wchar_t **)(a3 + 224);
    v80 = &v75;
    v74 = *(_QWORD *)(a3 + 200);
    v82 = &v74;
    v73 = *(_QWORD *)(a3 + 208);
    v84 = &v73;
    v71 = *(unsigned int *)(a3 + 160);
    v86 = (int *)&v71;
    v88 = &v70;
    v67 = *(_DWORD *)(a1 + 24);
    v90 = (__int64 *)&v67;
    v66 = *(_DWORD *)(a3 + 64);
    v92 = (__int64 *)&v66;
    v75 = 1LL;
    v81 = 8LL;
    v83 = 8LL;
    v85 = 8LL;
    v87 = 8LL;
    v70 = v7;
    v89 = 8LL;
    v91 = 4LL;
    v93 = 4LL;
    if ( v13 )
    {
      v14 = -1LL;
      do
      {
        v15 = v13[++v14] == 0;
      }
      while ( !v15 );
      v16 = 2 * v14 + 2;
    }
    else
    {
      v13 = &word_1800BC508;
      v16 = 2;
    }
    v95 = v16;
    v17 = *(const wchar_t **)(a3 + 232);
    v94 = (__int64 *)v13;
    if ( v17 )
    {
      do
      {
        v15 = v17[++v12] == 0;
      }
      while ( !v15 );
      v18 = 2 * v12 + 2;
    }
    else
    {
      v17 = &word_1800BC508;
      v18 = 2;
    }
    v96 = (__int64 *)v17;
    v97 = v18;
    v98 = (__int64 *)&v65;
    v100 = &v69;
    *(_DWORD *)&EventDescriptor.Level = 517;
    UserData.Ptr = (ULONGLONG)off_1800E22F0;
    v65 = a6;
    v99 = 4LL;
    v69 = 0x2000000LL;
    v101 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000000000LL;
    UserData.Size = *(unsigned __int16 *)off_1800E22F0;
    Buf1 = &unk_1800CCCC8;
    UserData.Reserved = 2;
    v78 = 248;
    v79 = 1;
    v63 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1800E2310 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v19 = 0;
      v20 = (char *)&unk_1800CCCCA;
      do
      {
        v21 = *v20++;
      }
      while ( v21 < 0 );
      while ( *v20++ )
      {
        ;
      }
      while ( v20 < byte_1800CCDC0 )
      {
        while ( *v20++ )
        {
          ;
        }
        if ( *v20 >= 0 )
        {
          break;
        }
        v24 = v20[1];
        v25 = *v20 & 0x7F;
        v20 += 2;
        if ( v24 >= 0 )
        {
          break;
        }
        while ( 1 )
        {
          v26 = *v20;
          if ( *v20 >= 0 )
          {
            break;
          }
          if ( v26 != (char)0x80 )
          {
            goto LABEL_32;
          }
          ++v20;
        }
        if ( v25 != 9 || (unsigned __int8)(v26 - 113) > 2u )
        {
          break;
        }
        v29 = 2LL * v19++;
        *((_BYTE *)&v81 + 8 * v29 + 5) = v26;
      }
LABEL_32:
      if ( v19 )
      {
        v30 = qword_1800E2318;
        v31 = 0LL;
        v68 = 0LL;
        _mm_lfence();
        v32 = v19 + 2;
        v33 = 1025
            * (BYTE4(Buf1)
             + ((1025
               * (BYTE3(Buf1)
                + ((1025
                  * (BYTE2(Buf1)
                   + ((1025
                     * (BYTE1(Buf1)
                      + ((1025 * (unsigned __int8)Buf1) ^ ((1025 * (unsigned int)(unsigned __int8)Buf1) >> 6)))) ^ ((1025 * (BYTE1(Buf1) + ((1025 * (unsigned __int8)Buf1) ^ ((1025 * (unsigned int)(unsigned __int8)Buf1) >> 6)))) >> 6)))) ^ ((1025 * (BYTE2(Buf1) + ((1025 * (BYTE1(Buf1) + ((1025 * (unsigned __int8)Buf1) ^ ((1025 * (unsigned int)(unsigned __int8)Buf1) >> 6)))) ^ ((1025 * (BYTE1(Buf1) + ((1025 * (unsigned __int8)Buf1) ^ ((1025 * (unsigned int)(unsigned __int8)Buf1) >> 6)))) >> 6)))) >> 6)))) ^ ((1025 * (BYTE3(Buf1) + ((1025 * (BYTE2(Buf1) + ((1025 * (BYTE1(Buf1) + ((1025 * (unsigned __int8)Buf1) ^ ((1025 * (unsigned int)(unsigned __int8)Buf1) >> 6)))) ^ ((1025 * (BYTE1(Buf1) + ((1025 * (unsigned __int8)Buf1) ^ ((1025 * (unsigned int)(unsigned __int8)Buf1) >> 6)))) >> 6)))) ^ ((1025 * (BYTE2(Buf1) + ((1025 * (BYTE1(Buf1) + ((1025 * (unsigned __int8)Buf1) ^ ((1025 * (unsigned int)(unsigned __int8)Buf1) >> 6)))) ^ ((1025 * (BYTE1(Buf1) + ((1025 * (unsigned __int8)Buf1) ^ ((1025 * (unsigned int)(unsigned __int8)Buf1) >> 6)))) >> 6)))) >> 6)))) >> 6)));
        v34 = 1025 * (BYTE5(Buf1) + (v33 ^ (v33 >> 6)));
        v35 = 1025 * (BYTE6(Buf1) + (v34 ^ (v34 >> 6)));
        v36 = (1025 * (HIBYTE(Buf1) + (v35 ^ (v35 >> 6)))) ^ ((1025 * (HIBYTE(Buf1) + (v35 ^ (v35 >> 6)))) >> 6);
        if ( (unsigned __int8)(v19 + 2) < 0xDu )
        {
          v37 = &UserData + v32;
          v38 = (unsigned __int8)(13 - v32);
          do
          {
            for ( i = 0LL; i < v37->Size; v36 = (1025 * (v36 + v40)) ^ ((1025 * (v36 + v40)) >> 6) )
            {
              v40 = *(unsigned __int8 *)(v37->Ptr + i++);
            }
            ++v37;
            --v38;
          }
          while ( v38 );
        }
        v41 = 32769 * ((9 * v36) ^ ((9 * v36) >> 11));
        AcquireSRWLockShared((PSRWLOCK)(qword_1800E2318 + 264));
        for ( j = (volatile signed __int64 *)(v30 + 8LL * (v41 & 0x1F));
              ;
              j = (volatile signed __int64 *)(v28 + (((__int64)v27 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + 32) )
        {
          if ( !*j )
          {
            if ( *(_DWORD *)(v30 + 256) >= 0x400u )
            {
              ++*(_DWORD *)(v30 + 300);
              goto LABEL_27;
            }
            if ( !v31 )
            {
              v52 = CreateNewEventEntry((__int128 *)&EventDescriptor, v28, (__int64)&UserData, v19, v41, &v68);
              v31 = v68;
              if ( !v68 )
              {
                if ( v52 == 8 )
                {
                  ++*(_DWORD *)(v30 + 304);
                }
                else
                {
                  ++*(_DWORD *)(v30 + 308);
                }
                goto LABEL_27;
              }
            }
            if ( !_InterlockedCompareExchange64(j, v31, 0LL) )
            {
              v31 = 0LL;
              if ( _InterlockedIncrement((volatile signed __int32 *)(v30 + 256)) == 1 )
              {
                EnableFlushTimer(*(_TP_TIMER **)(v30 + 344), *(_DWORD *)(v30 + 352));
              }
              v53 = *(_DWORD *)(v30 + 256);
              if ( *(_DWORD *)(v30 + 288) < v53 )
              {
                *(_DWORD *)(v30 + 288) = v53;
              }
              goto LABEL_27;
            }
          }
          v43 = *j;
          v44 = *(_DWORD *)(*j + 40);
          if ( v41 == v44 )
          {
            v45 = *(_QWORD *)(v43 + 16);
            v27 = memcmp_0(&Buf1, (const void *)(v45 + 16), 8uLL);
            if ( !v27 )
            {
              for ( k = *(unsigned __int8 *)(v43 + 45) + 2; k < 0xD; ++k )
              {
                v27 = *(&UserData.Size + 4 * k) - *(_DWORD *)(v45 + 16LL * k + 8);
                if ( v27 )
                {
                  goto LABEL_25;
                }
                v27 = memcmp_0(
                        *((const void **)&UserData.Ptr + 2 * k),
                        *(const void **)(v45 + 16LL * k),
                        *(&UserData.Size + 4 * k));
                if ( v27 )
                {
                  goto LABEL_25;
                }
              }
              v27 = 0;
            }
          }
          else
          {
            v27 = v41 - v44;
          }
LABEL_25:
          v28 = *j;
          if ( !v27 )
          {
            break;
          }
        }
        if ( v28 )
        {
          v54 = v19 + 2;
          if ( v54 > 2u )
          {
            v55 = 32LL;
            v56 = (unsigned __int8)(v54 - 2);
            do
            {
              v57 = **(_QWORD **)((char *)&UserData.Ptr + v55);
              v58 = *(_QWORD *)(v28 + 16);
              v59 = *(unsigned __int8 *)(v55 + v58 + 13);
              v60 = *(volatile signed __int64 **)(v55 + v58);
              switch ( v59 )
              {
                case 's':
                  goto LABEL_70;
                case 'q':
                  _InterlockedAdd64(v60, v57);
                  break;
                case 'r':
                  do
                  {
LABEL_70:
                    v61 = *v60;
                    if ( v59 == 114 )
                    {
                      if ( v57 >= v61 )
                      {
                        goto LABEL_72;
                      }
                    }
                    else if ( v57 <= v61 )
                    {
                      goto LABEL_72;
                    }
                    v62 = *v60;
                  }
                  while ( v62 != _InterlockedCompareExchange64(v60, v57, v61) );
                  break;
              }
LABEL_72:
              v55 += 16LL;
              --v56;
            }
            while ( v56 );
          }
        }
LABEL_27:
        ReleaseSRWLockShared((PSRWLOCK)(v30 + 264));
        if ( v31 )
        {
          DestroyEventEntry(v31);
        }
      }
      else
      {
        EventWriteTransfer(qword_1800E2308, &EventDescriptor, 0LL, 0LL, 0xDu, &UserData);
      }
    }
  }
}
