/*
 * XREFs of ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1800C6160
 * Callers:
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800C604C (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     RtlpGetFirstVerChild @ 0x1800C6728 (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x1800C684C (RtlpGetNextVerSibling.c)
 *     RtlpCheckBounds @ 0x1800C68AC (RtlpCheckBounds.c)
 *     RtlpUntrustedStringLengthW @ 0x1800C68E8 (RtlpUntrustedStringLengthW.c)
 *     RtlpFindVersionResource @ 0x1800C694C (RtlpFindVersionResource.c)
 *     RtlpGetVerValue @ 0x1801973C4 (RtlpGetVerValue.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     memcmp_0 @ 0x1801C5D6D (memcmp_0.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 */

void __fastcall RtlGetVersionResource(void *a1, __int64 a2, __int64 a3, struct _RTL_VERSION_RESOURCE *a4)
{
  __int64 v5; // rcx
  __int64 VersionResource; // rax
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // r14
  unsigned __int64 NextVerSibling; // rbp
  unsigned __int64 i; // rax
  unsigned __int64 v16; // rsi
  __int64 v17; // rcx
  unsigned __int64 FirstVerChild; // rbp
  __int64 v19; // rax
  unsigned __int64 v20; // r15
  unsigned __int64 v21; // rbp
  __int16 v22; // cx
  __int64 v23; // r8
  __int16 *v24; // rsi
  unsigned __int64 v25; // rbp
  __int16 *m; // rdx
  unsigned __int64 v27; // r9
  _WORD *v28; // r8
  __int16 v29; // r10
  __int16 v30; // cx
  _WORD *v31; // rdx
  __int64 v32; // rcx
  __int16 v33; // ax
  wchar_t *v34; // r8
  __int64 v35; // r9
  wchar_t *v36; // rcx
  __int16 v37; // ax
  __int16 v38; // ax
  __int64 v39; // rax
  __int16 *VerValue; // rsi
  __int64 v41; // rcx
  unsigned __int64 k; // rdx
  unsigned __int64 v43; // rcx
  __int16 v44; // r8
  unsigned __int64 v45; // rax
  __int16 *v46; // rsi
  __int64 v47; // rax
  unsigned __int64 v48; // rsi
  __int64 v49; // rcx
  unsigned __int64 j; // rax
  __int64 v51; // r12
  unsigned __int64 v52; // r14
  __int16 v53; // ax
  __int64 v54; // r8

  if ( a4 )
  {
    memset_0(a4, 0, 0xE8uLL);
    if ( &_ImageBase != (IMAGE_DOS_HEADER *)-1LL )
    {
      VersionResource = RtlpFindVersionResource(v5, ~(unsigned __int64)&_ImageBase);
      v7 = (unsigned __int16 *)VersionResource;
      if ( VersionResource )
      {
        if ( (unsigned int)RtlpCheckBounds(VersionResource, 8LL, &_ImageBase, ~(unsigned __int64)&_ImageBase) )
        {
          if ( (unsigned int)RtlpCheckBounds(v8, *v8, v9, v10) )
          {
            if ( v11 > 0x5C
              && *(_WORD *)(v12 + 2) < (unsigned __int16)v11
              && *(_WORD *)(v12 + 2) == 52
              && !memcmp_0((const void *)(v12 + 6), L"VS_VERSION_INFO", 0x20uLL) )
            {
              *(_WORD *)a4 = v7[25];
              *((_WORD *)a4 + 1) = v7[24];
              *((_WORD *)a4 + 2) = v7[27];
              *((_WORD *)a4 + 3) = v7[26];
              *((_WORD *)a4 + 4) = v7[29];
              *((_WORD *)a4 + 5) = v7[28];
              *((_WORD *)a4 + 6) = v7[31];
              *((_WORD *)a4 + 7) = v7[30];
              v13 = *v7;
              NextVerSibling = RtlpGetNextVerSibling(v7, v7);
              if ( NextVerSibling )
              {
                for ( i = RtlpGetFirstVerChild(v7, v7); ; i = RtlpGetNextVerSibling(v7, v16) )
                {
                  v16 = i;
                  if ( !i || i >= NextVerSibling )
                    break;
                  if ( RtlpUntrustedStringLengthW(i + 6, v7, v13) == 14
                    && !(unsigned int)_o__wcsicmp(L"StringFileInfo", v17) )
                  {
                    if ( v16 )
                    {
                      FirstVerChild = RtlpGetFirstVerChild(v7, v16);
                      if ( FirstVerChild )
                      {
                        v19 = RtlpGetNextVerSibling(v7, v16);
                        v20 = v19;
                        while ( v19 && FirstVerChild < v20 )
                        {
                          v51 = *v7;
                          v52 = RtlpGetNextVerSibling(v7, FirstVerChild);
                          if ( v52 )
                          {
                            for ( j = RtlpGetFirstVerChild(v7, FirstVerChild); ; j = RtlpGetNextVerSibling(v7, v48) )
                            {
                              v48 = j;
                              if ( !j || j >= v52 )
                                break;
                              if ( RtlpUntrustedStringLengthW(j + 6, v7, v51) == 11
                                && !(unsigned int)_o__wcsicmp(L"FileVersion", v49) )
                              {
                                if ( !v48 )
                                  break;
                                VerValue = (__int16 *)RtlpGetVerValue(v7, v48);
                                if ( RtlpUntrustedStringLengthW(VerValue, v7, *v7) )
                                {
                                  *((_QWORD *)a4 + 25) = v41;
                                  for ( k = 0LL; k < 0x18; k += 6LL )
                                  {
                                    v43 = 0LL;
                                    while ( 1 )
                                    {
                                      v44 = VerValue[v43];
                                      if ( (unsigned __int16)(v44 - 48) > 9u )
                                        break;
                                      v45 = k + v43++;
                                      *((_WORD *)a4 + v45 + 61) = v44;
                                      if ( v43 >= 6 )
                                        return;
                                    }
                                    if ( v43 - 1 > 4 )
                                      return;
                                    v46 = &VerValue[v43];
                                    v47 = 0LL;
                                    if ( *v46 == 46 )
                                      v47 = 1LL;
                                    VerValue = &v46[v47];
                                  }
                                  while ( 1 )
                                  {
                                    v22 = *VerValue;
                                    if ( ((*VerValue - 32) & 0xFFF7) != 0 )
                                      break;
                                    ++VerValue;
                                  }
                                  v21 = 0LL;
                                  if ( v22 )
                                  {
                                    do
                                    {
                                      if ( v22 == 46 )
                                        break;
                                      if ( v22 == 40 )
                                        break;
                                      v22 = VerValue[++v21];
                                    }
                                    while ( v22 );
                                    if ( v21 )
                                    {
                                      v23 = v21;
                                      if ( v21 >= 0x10 )
                                        v23 = 15LL;
                                      memcpy_0((char *)a4 + 90, VerValue, 2 * v23);
                                    }
                                  }
                                  v24 = &VerValue[v21];
                                  v25 = 0LL;
                                  if ( *v24 == 40 )
                                  {
                                    v53 = *++v24;
                                    if ( *v24 )
                                    {
                                      do
                                      {
                                        if ( v53 == 41 )
                                          break;
                                        if ( v53 == 46 )
                                          break;
                                        v53 = v24[++v25];
                                      }
                                      while ( v53 );
                                      if ( v25 )
                                      {
                                        v54 = v25;
                                        if ( v25 >= 0x10 )
                                          v54 = 15LL;
                                        memcpy_0((char *)a4 + 58, v24, 2 * v54);
                                      }
                                    }
                                  }
                                  for ( m = &v24[v25]; *m == 46 || *m == 41; ++m )
                                    ;
                                  v27 = 0LL;
                                  v28 = (_WORD *)((char *)a4 + 172);
                                  while ( v27 < 5 )
                                  {
                                    v29 = *m;
                                    if ( (unsigned __int16)(*m - 48) > 9u )
                                      return;
                                    v30 = m[1];
                                    if ( (unsigned __int16)(v30 - 48) > 9u )
                                      return;
                                    v31 = m + 2;
                                    *v28 = v30;
                                    *(v28 - 1) = v29;
                                    v32 = 1LL;
                                    if ( (unsigned __int16)(*v31 - 45) > 1u )
                                      v32 = 0LL;
                                    ++v27;
                                    m = &v31[v32];
                                    v28 += 3;
                                  }
                                  *((_WORD *)a4 + 8) = *((_WORD *)a4 + 94);
                                  *((_WORD *)a4 + 9) = *((_WORD *)a4 + 95);
                                  v33 = *((_WORD *)a4 + 97);
                                  *((_WORD *)a4 + 10) = 58;
                                  *((_WORD *)a4 + 11) = v33;
                                  *((_WORD *)a4 + 12) = *((_WORD *)a4 + 98);
                                  *((_WORD *)a4 + 13) = 58;
                                  *((_WORD *)a4 + 14) = 48;
                                  *((_WORD *)a4 + 15) = 48;
                                  v34 = (wchar_t *)((char *)a4 + 34);
                                  v35 = *((unsigned __int16 *)a4 + 89)
                                      + 2 * (5LL * *((unsigned __int16 *)a4 + 88) - 264);
                                  if ( (unsigned __int64)(v35 - 1) > 0xB )
                                  {
                                    *v34 = 88;
                                    *((_WORD *)a4 + 18) = 0;
                                  }
                                  else
                                  {
                                    v36 = &aDAGrgwgxWdAGrg[3 * v35 + 69];
                                    *v34 = *v36;
                                    *((_WORD *)a4 + 18) = v36[1];
                                    *((_WORD *)a4 + 19) = v36[2];
                                    v37 = *((_WORD *)a4 + 91);
                                    *((_WORD *)a4 + 20) = 32;
                                    *((_WORD *)a4 + 21) = v37;
                                    *((_WORD *)a4 + 22) = *((_WORD *)a4 + 92);
                                    v38 = *((_WORD *)a4 + 85);
                                    *((_WORD *)a4 + 23) = 32;
                                    *((_WORD *)a4 + 24) = 50;
                                    *((_WORD *)a4 + 25) = 48;
                                    *((_WORD *)a4 + 26) = v38;
                                    *((_WORD *)a4 + 27) = *((_WORD *)a4 + 86);
                                    if ( *((_WORD *)a4 + 10) )
                                    {
                                      *((_QWORD *)a4 + 26) = v7;
                                      v39 = *v7;
                                      *((_DWORD *)a4 + 56) |= 1u;
                                      *((_QWORD *)a4 + 27) = v39;
                                    }
                                  }
                                }
                                return;
                              }
                            }
                          }
                          v19 = RtlpGetNextVerSibling(v7, FirstVerChild);
                          FirstVerChild = v19;
                        }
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
