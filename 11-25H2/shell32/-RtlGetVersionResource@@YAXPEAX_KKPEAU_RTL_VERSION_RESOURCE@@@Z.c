/*
 * XREFs of ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x180293B48
 * Callers:
 *     CCDllGetVersion @ 0x18029C4B0 (CCDllGetVersion.c)
 * Callees:
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     RtlpCheckBounds @ 0x180294078 (RtlpCheckBounds.c)
 *     RtlpDetermineVersionResourceValueLengthInBytes @ 0x1802940B4 (RtlpDetermineVersionResourceValueLengthInBytes.c)
 *     RtlpFindNamedVerChild @ 0x18029412C (RtlpFindNamedVerChild.c)
 *     RtlpFindVersionResource @ 0x1802941E8 (RtlpFindVersionResource.c)
 *     RtlpGetFirstVerChild @ 0x18029443C (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x1802944E4 (RtlpGetNextVerSibling.c)
 *     RtlpUntrustedStringLengthW @ 0x180294544 (RtlpUntrustedStringLengthW.c)
 *     memcmp_0 @ 0x1805FD9C8 (memcmp_0.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

void __fastcall RtlGetVersionResource(void *a1, __int64 a2, __int64 a3, struct _RTL_VERSION_RESOURCE *a4)
{
  __int64 v5; // rcx
  __int64 VersionResource; // rax
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 NamedVerChild; // rax
  __int64 v14; // rbp
  unsigned __int64 FirstVerChild; // rsi
  __int64 NextVerSibling; // rax
  unsigned __int64 v17; // rbp
  __int64 v18; // rcx
  __int64 v19; // r14
  __int16 *v20; // rsi
  __int64 v21; // rcx
  unsigned __int64 v22; // rbp
  __int64 v23; // rax
  unsigned __int64 i; // rdx
  unsigned __int64 v25; // rcx
  __int16 v26; // r8
  unsigned __int64 v27; // rax
  __int16 *v28; // rsi
  __int64 v29; // rax
  __int16 v30; // cx
  unsigned __int64 v31; // rbp
  __int64 v32; // r8
  __int16 *v33; // rsi
  unsigned __int64 v34; // rbp
  __int16 v35; // ax
  __int64 v36; // r8
  __int16 *j; // rdx
  unsigned __int64 v38; // r9
  _WORD *v39; // r8
  __int16 v40; // r10
  __int16 v41; // cx
  _WORD *v42; // rdx
  __int64 v43; // rcx
  __int16 v44; // ax
  wchar_t *v45; // r8
  __int64 v46; // r9
  wchar_t *v47; // rcx
  __int16 v48; // ax
  __int16 v49; // ax
  __int64 v50; // rax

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
              NamedVerChild = RtlpFindNamedVerChild(v7, v7, L"StringFileInfo", 14LL);
              v14 = NamedVerChild;
              if ( NamedVerChild )
              {
                FirstVerChild = RtlpGetFirstVerChild(v7, NamedVerChild);
                if ( FirstVerChild )
                {
                  NextVerSibling = RtlpGetNextVerSibling(v7, v14);
                  v17 = NextVerSibling;
                  while ( NextVerSibling && FirstVerChild < v17 )
                  {
                    v18 = RtlpFindNamedVerChild(v7, FirstVerChild, L"FileVersion", 11LL);
                    if ( v18 )
                    {
                      v19 = *v7;
                      v20 = 0LL;
                      if ( (unsigned int)RtlpCheckBounds(v18, 8LL, v7, v19) )
                      {
                        v22 = (v21 + 33) & 0xFFFFFFFFFFFFFFFCuLL;
                        v23 = RtlpDetermineVersionResourceValueLengthInBytes(v7, v21, v22);
                        if ( v23 )
                          v20 = (__int16 *)(v22 & -(__int64)((unsigned int)RtlpCheckBounds(
                                                                             v22,
                                                                             v23,
                                                                             v7,
                                                                             (unsigned int)v19) != 0));
                      }
                      if ( RtlpUntrustedStringLengthW(v20, v7, v19) )
                      {
                        *((_QWORD *)a4 + 25) = v20;
                        for ( i = 0LL; i < 0x18; i += 6LL )
                        {
                          v25 = 0LL;
                          while ( 1 )
                          {
                            v26 = v20[v25];
                            if ( (unsigned __int16)(v26 - 48) > 9u )
                              break;
                            v27 = i + v25++;
                            *((_WORD *)a4 + v27 + 61) = v26;
                            if ( v25 >= 6 )
                              return;
                          }
                          if ( v25 - 1 > 4 )
                            return;
                          v28 = &v20[v25];
                          v29 = 0LL;
                          if ( *v28 == 46 )
                            v29 = 1LL;
                          v20 = &v28[v29];
                        }
                        while ( 1 )
                        {
                          v30 = *v20;
                          if ( ((*v20 - 32) & 0xFFF7) != 0 )
                            break;
                          ++v20;
                        }
                        v31 = 0LL;
                        if ( v30 )
                        {
                          do
                          {
                            if ( v30 == 40 )
                              break;
                            if ( v30 == 46 )
                              break;
                            v30 = v20[++v31];
                          }
                          while ( v30 );
                          if ( v31 )
                          {
                            v32 = v31;
                            if ( v31 >= 0x10 )
                              v32 = 15LL;
                            memcpy_0((char *)a4 + 90, v20, 2 * v32);
                          }
                        }
                        v33 = &v20[v31];
                        v34 = 0LL;
                        if ( *v33 == 40 )
                        {
                          v35 = *++v33;
                          if ( *v33 )
                          {
                            do
                            {
                              if ( v35 == 41 )
                                break;
                              if ( v35 == 46 )
                                break;
                              v35 = v33[++v34];
                            }
                            while ( v35 );
                            if ( v34 )
                            {
                              v36 = v34;
                              if ( v34 >= 0x10 )
                                v36 = 15LL;
                              memcpy_0((char *)a4 + 58, v33, 2 * v36);
                            }
                          }
                        }
                        for ( j = &v33[v34]; *j == 41 || *j == 46; ++j )
                          ;
                        v38 = 0LL;
                        v39 = (_WORD *)((char *)a4 + 172);
                        while ( v38 < 5 )
                        {
                          v40 = *j;
                          if ( (unsigned __int16)(*j - 48) > 9u )
                            return;
                          v41 = j[1];
                          if ( (unsigned __int16)(v41 - 48) > 9u )
                            return;
                          v42 = j + 2;
                          *v39 = v41;
                          *(v39 - 1) = v40;
                          v43 = 1LL;
                          if ( (unsigned __int16)(*v42 - 45) > 1u )
                            v43 = 0LL;
                          ++v38;
                          j = &v42[v43];
                          v39 += 3;
                        }
                        *((_WORD *)a4 + 8) = *((_WORD *)a4 + 94);
                        *((_WORD *)a4 + 9) = *((_WORD *)a4 + 95);
                        v44 = *((_WORD *)a4 + 97);
                        *((_WORD *)a4 + 10) = 58;
                        *((_WORD *)a4 + 11) = v44;
                        *((_WORD *)a4 + 12) = *((_WORD *)a4 + 98);
                        *((_WORD *)a4 + 13) = 58;
                        *((_WORD *)a4 + 14) = 48;
                        *((_WORD *)a4 + 15) = 48;
                        v45 = (wchar_t *)((char *)a4 + 34);
                        v46 = *((unsigned __int16 *)a4 + 89) + 2 * (5LL * *((unsigned __int16 *)a4 + 88) - 264);
                        if ( (unsigned __int64)(v46 - 1) > 0xB )
                        {
                          *v45 = 88;
                          *((_WORD *)a4 + 18) = 0;
                        }
                        else
                        {
                          v47 = &aMachineguid_0[3 * v46 + 9];
                          *v45 = *v47;
                          *((_WORD *)a4 + 18) = v47[1];
                          *((_WORD *)a4 + 19) = v47[2];
                          v48 = *((_WORD *)a4 + 91);
                          *((_WORD *)a4 + 20) = 32;
                          *((_WORD *)a4 + 21) = v48;
                          *((_WORD *)a4 + 22) = *((_WORD *)a4 + 92);
                          v49 = *((_WORD *)a4 + 85);
                          *((_WORD *)a4 + 23) = 32;
                          *((_WORD *)a4 + 24) = 50;
                          *((_WORD *)a4 + 25) = 48;
                          *((_WORD *)a4 + 26) = v49;
                          *((_WORD *)a4 + 27) = *((_WORD *)a4 + 86);
                          if ( *((_WORD *)a4 + 10) )
                          {
                            *((_QWORD *)a4 + 26) = v7;
                            v50 = *v7;
                            *((_DWORD *)a4 + 56) |= 1u;
                            *((_QWORD *)a4 + 27) = v50;
                          }
                        }
                      }
                      return;
                    }
                    NextVerSibling = RtlpGetNextVerSibling(v7, FirstVerChild);
                    FirstVerChild = NextVerSibling;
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
