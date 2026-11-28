/*
 * XREFs of ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x18001FBB8
 * Callers:
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18001F9FC (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     RtlpFindVersionResource @ 0x18001F4A8 (RtlpFindVersionResource.c)
 *     RtlpGetFirstVerChild @ 0x18001FB10 (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x180020170 (RtlpGetNextVerSibling.c)
 *     RtlpCheckBounds @ 0x1800201D0 (RtlpCheckBounds.c)
 *     RtlpUntrustedStringLengthW @ 0x18002020C (RtlpUntrustedStringLengthW.c)
 *     RtlpGetVerValue @ 0x180020438 (RtlpGetVerValue.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

void __fastcall RtlGetVersionResource(void *a1, __int64 a2, __int64 a3, struct _RTL_VERSION_RESOURCE *a4)
{
  __int64 v5; // rcx
  char *VersionResource; // rax
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // r14
  unsigned __int64 NextVerSibling; // rbp
  unsigned __int64 v14; // rbp
  __int16 v15; // cx
  __int64 v16; // r8
  __int16 *v17; // r14
  unsigned __int64 v18; // rsi
  __int16 *m; // rdx
  unsigned __int64 v20; // r9
  _WORD *v21; // r8
  __int16 v22; // r10
  __int16 v23; // cx
  _WORD *v24; // rdx
  __int64 v25; // rcx
  __int16 v26; // ax
  __int64 v27; // rdx
  __int16 v28; // ax
  __int16 v29; // ax
  __int64 v30; // rax
  __int16 *VerValue; // rsi
  __int64 v32; // rcx
  unsigned __int64 k; // rdx
  unsigned __int64 v34; // rcx
  __int16 v35; // r8
  unsigned __int64 v36; // rax
  __int16 *v37; // rax
  __int64 v38; // rsi
  __int64 v39; // rsi
  __int64 v40; // rcx
  unsigned __int64 i; // rax
  unsigned __int64 FirstVerChild; // rbp
  __int64 v43; // rax
  unsigned __int64 v44; // r15
  __int64 v45; // r12
  unsigned __int64 v46; // r14
  unsigned __int64 j; // rax
  unsigned __int64 v48; // rsi
  __int64 v49; // rcx
  __int16 v50; // ax
  __int64 v51; // r8

  if ( a4 )
  {
    memset_0(a4, 0, 0xE8uLL);
    if ( &_ImageBase != (IMAGE_DOS_HEADER *)-1LL )
    {
      VersionResource = RtlpFindVersionResource(v5, ~(unsigned __int64)&_ImageBase);
      v7 = (unsigned __int16 *)VersionResource;
      if ( VersionResource )
      {
        if ( (unsigned int)RtlpCheckBounds(VersionResource, 8LL, &_ImageBase) )
        {
          if ( (unsigned int)RtlpCheckBounds(v8, *v8, v9) )
          {
            if ( v10 > 0x5C
              && *(_WORD *)(v11 + 2) < (unsigned __int16)v10
              && *(_WORD *)(v11 + 2) == 52
              && !memcmp_0((const void *)(v11 + 6), L"VS_VERSION_INFO", 0x20uLL) )
            {
              *(_WORD *)a4 = v7[25];
              *((_WORD *)a4 + 1) = v7[24];
              *((_WORD *)a4 + 2) = v7[27];
              *((_WORD *)a4 + 3) = v7[26];
              *((_WORD *)a4 + 4) = v7[29];
              *((_WORD *)a4 + 5) = v7[28];
              *((_WORD *)a4 + 6) = v7[31];
              *((_WORD *)a4 + 7) = v7[30];
              v12 = *v7;
              NextVerSibling = RtlpGetNextVerSibling(v7, v7);
              if ( NextVerSibling )
              {
                for ( i = RtlpGetFirstVerChild(v7, (__int64)v7); ; i = RtlpGetNextVerSibling(v7, v39) )
                {
                  v39 = i;
                  if ( !i || i >= NextVerSibling )
                    break;
                  if ( RtlpUntrustedStringLengthW(i + 6, v7, v12) == 14
                    && !(unsigned int)_o__wcsicmp(L"StringFileInfo", v40) )
                  {
                    FirstVerChild = RtlpGetFirstVerChild(v7, v39);
                    if ( FirstVerChild )
                    {
                      v43 = RtlpGetNextVerSibling(v7, v39);
                      v44 = v43;
                      while ( v43 && FirstVerChild < v44 )
                      {
                        v45 = *v7;
                        v46 = RtlpGetNextVerSibling(v7, FirstVerChild);
                        if ( v46 )
                        {
                          for ( j = RtlpGetFirstVerChild(v7, FirstVerChild); ; j = RtlpGetNextVerSibling(v7, v48) )
                          {
                            v48 = j;
                            if ( !j || j >= v46 )
                              break;
                            if ( RtlpUntrustedStringLengthW(j + 6, v7, v45) == 11
                              && !(unsigned int)_o__wcsicmp(L"FileVersion", v49) )
                            {
                              if ( !v48 )
                                break;
                              VerValue = (__int16 *)RtlpGetVerValue(v7, v48);
                              if ( RtlpUntrustedStringLengthW(VerValue, v7, *v7) )
                              {
                                *((_QWORD *)a4 + 25) = v32;
                                for ( k = 0LL; k < 0x18; k += 6LL )
                                {
                                  v34 = 0LL;
                                  while ( 1 )
                                  {
                                    v35 = VerValue[v34];
                                    if ( (unsigned __int16)(v35 - 48) > 9u )
                                      break;
                                    v36 = k + v34++;
                                    *((_WORD *)a4 + v36 + 61) = v35;
                                    if ( v34 >= 6 )
                                      return;
                                  }
                                  if ( !v34 )
                                    return;
                                  v37 = &VerValue[v34];
                                  v38 = 0LL;
                                  if ( *v37 == 46 )
                                    v38 = 1LL;
                                  VerValue = &v37[v38];
                                }
                                while ( 1 )
                                {
                                  v15 = *VerValue;
                                  if ( ((*VerValue - 32) & 0xFFF7) != 0 )
                                    break;
                                  ++VerValue;
                                }
                                v14 = 0LL;
                                if ( v15 )
                                {
                                  do
                                  {
                                    if ( v15 == 46 )
                                      break;
                                    if ( v15 == 40 )
                                      break;
                                    v15 = VerValue[++v14];
                                  }
                                  while ( v15 );
                                  if ( v14 )
                                  {
                                    v16 = v14;
                                    if ( v14 >= 0x10 )
                                      v16 = 15LL;
                                    memcpy_0((char *)a4 + 90, VerValue, 2 * v16);
                                  }
                                }
                                v17 = &VerValue[v14];
                                v18 = 0LL;
                                if ( *v17 == 40 )
                                {
                                  v50 = *++v17;
                                  if ( *v17 )
                                  {
                                    do
                                    {
                                      if ( v50 == 41 )
                                        break;
                                      if ( v50 == 46 )
                                        break;
                                      v50 = v17[++v18];
                                    }
                                    while ( v50 );
                                    if ( v18 )
                                    {
                                      v51 = v18;
                                      if ( v18 >= 0x10 )
                                        v51 = 15LL;
                                      memcpy_0((char *)a4 + 58, v17, 2 * v51);
                                    }
                                  }
                                }
                                for ( m = &v17[v18]; *m == 46 || *m == 41; ++m )
                                  ;
                                v20 = 0LL;
                                v21 = (_WORD *)((char *)a4 + 172);
                                while ( v20 < 5 )
                                {
                                  v22 = *m;
                                  if ( (unsigned __int16)(*m - 48) > 9u )
                                    return;
                                  v23 = m[1];
                                  if ( (unsigned __int16)(v23 - 48) > 9u )
                                    return;
                                  v24 = m + 2;
                                  *v21 = v23;
                                  *(v21 - 1) = v22;
                                  v25 = 1LL;
                                  if ( (unsigned __int16)(*v24 - 45) > 1u )
                                    v25 = 0LL;
                                  ++v20;
                                  m = &v24[v25];
                                  v21 += 3;
                                }
                                *((_WORD *)a4 + 8) = *((_WORD *)a4 + 94);
                                *((_WORD *)a4 + 9) = *((_WORD *)a4 + 95);
                                v26 = *((_WORD *)a4 + 97);
                                *((_WORD *)a4 + 10) = 58;
                                *((_WORD *)a4 + 11) = v26;
                                *((_WORD *)a4 + 12) = *((_WORD *)a4 + 98);
                                *((_WORD *)a4 + 13) = 58;
                                *((_WORD *)a4 + 14) = 48;
                                *((_WORD *)a4 + 15) = 48;
                                v27 = *((unsigned __int16 *)a4 + 89) + 2 * (5LL * *((unsigned __int16 *)a4 + 88) - 264);
                                if ( (unsigned __int64)(v27 - 1) > 0xB )
                                {
                                  *(_DWORD *)((char *)a4 + 34) = 88;
                                }
                                else
                                {
                                  *((_WORD *)a4 + 17) = aDAGrgwgxWdAGrg[3 * v27 + 69];
                                  *((_WORD *)a4 + 18) = aDAGrgwgxWdAGrg[3 * v27 + 70];
                                  *((_WORD *)a4 + 19) = word_1803F03DE[3 * v27];
                                  v28 = *((_WORD *)a4 + 91);
                                  *((_WORD *)a4 + 20) = 32;
                                  *((_WORD *)a4 + 21) = v28;
                                  *((_WORD *)a4 + 22) = *((_WORD *)a4 + 92);
                                  v29 = *((_WORD *)a4 + 85);
                                  *((_WORD *)a4 + 23) = 32;
                                  *((_WORD *)a4 + 24) = 50;
                                  *((_WORD *)a4 + 26) = v29;
                                  *((_WORD *)a4 + 27) = *((_WORD *)a4 + 86);
                                  *((_WORD *)a4 + 25) = 48;
                                  if ( *((_WORD *)a4 + 10) )
                                  {
                                    *((_QWORD *)a4 + 26) = v7;
                                    v30 = *v7;
                                    *((_DWORD *)a4 + 56) |= 1u;
                                    *((_QWORD *)a4 + 27) = v30;
                                  }
                                }
                              }
                              return;
                            }
                          }
                        }
                        v43 = RtlpGetNextVerSibling(v7, FirstVerChild);
                        FirstVerChild = v43;
                      }
                    }
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}
