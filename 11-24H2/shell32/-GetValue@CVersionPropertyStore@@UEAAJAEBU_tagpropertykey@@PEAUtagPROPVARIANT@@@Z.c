/*
 * XREFs of ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800BDEB0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     InitPropVariantFromStringEx @ 0x1800BE3FC (InitPropVariantFromStringEx.c)
 *     ?_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z @ 0x18016F428 (-_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CVersionPropertyStore::GetValue(
        CVersionPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  unsigned int v5; // r12d
  int v6; // esi
  int v7; // r8d
  unsigned int i; // ecx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  _WORD *v14; // rcx
  __int16 v15; // ax
  _WORD *v16; // rax
  bool v18; // zf
  const void *v19; // rcx
  const void **v20; // r14
  WCHAR *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rbx
  __int64 v24; // rax
  signed __int64 v25; // rdi
  char *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  char *v29; // r8
  __int16 v30; // r9
  char *v31; // rax
  signed __int64 v32; // rsi
  __int64 v33; // rdx
  _WORD *v34; // rax
  const void *v35; // rcx
  const void *v36; // rcx
  const void *v37; // rcx
  __int64 v38; // rax
  unsigned int *v39; // [rsp+20h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int puLen[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubBlock[64]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v44[64]; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v45[264]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v46[128]; // [rsp+370h] [rbp+270h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v5 = -2147418113;
  if ( *((_QWORD *)this + 4) )
  {
    v5 = 0;
    v44[0] = 0;
    v6 = 0;
    v7 = 0;
    for ( i = 0; i < 0xB; ++i )
    {
      v9 = 3LL * i;
      v10 = *((_QWORD *)&off_180600CD0 + 3 * i);
      if ( a2->pid == *(_DWORD *)(v10 + 16) )
      {
        v11 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)v10;
        if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)v10 )
          v11 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)(v10 + 8);
        if ( !v11 )
        {
          _mm_lfence();
          v12 = 64LL;
          v13 = *((_QWORD *)&off_180600CD0 + 3 * i + 1) - (_QWORD)v44;
          v14 = v44;
          do
          {
            if ( v12 == -2147483582 )
              break;
            v15 = *(_WORD *)((char *)v14 + v13);
            if ( !v15 )
              break;
            *v14++ = v15;
            --v12;
          }
          while ( v12 );
          v6 = *((_DWORD *)&off_180600CD0 + 2 * v9 + 4);
          v16 = v14 - 1;
          v7 = 1;
          if ( v12 )
            v16 = v14;
          *v16 = 0;
          break;
        }
      }
    }
    if ( v7 )
    {
      v18 = a2->pid == 4;
      pszPath = 0LL;
      if ( v18 && IsEqualGUID(&a2->fmtid, &PKEY_FileVersion.fmtid) )
      {
        lpBuffer = 0LL;
        puLen[0] = 0;
        if ( CVersionPropertyStore::_VerQueryValue(
               (CVersionPropertyStore *)((char *)this - 8),
               L"\\",
               v6,
               &lpBuffer,
               puLen) < 0 )
        {
          v21 = pszPath;
        }
        else
        {
          LODWORD(v39) = *((unsigned __int16 *)lpBuffer + 4);
          StringCchPrintfW(
            v46,
            128LL,
            L"%d.%d.%d.%d",
            *((unsigned __int16 *)lpBuffer + 5),
            v39,
            *((unsigned __int16 *)lpBuffer + 7),
            *((unsigned __int16 *)lpBuffer + 6));
          v21 = v46;
          pszPath = v46;
        }
        if ( v21 )
          goto LABEL_25;
      }
      v19 = (const void *)*((_QWORD *)this + 4);
      lpBuffer = 0LL;
      puLen[0] = 0;
      if ( !v19 )
        return v5;
      v20 = (const void **)((char *)this + 40);
      if ( v6 )
        v19 = *v20;
      if ( !VerQueryValueW(v19, L"\\VarFileInfo\\Translation", &lpBuffer, puLen) )
        goto LABEL_23;
      if ( a2->pid != 28 )
        goto LABEL_51;
      v38 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Language.fmtid.Data1;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Language.fmtid.Data1 )
        v38 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Language.fmtid.Data4;
      if ( v38 )
      {
LABEL_51:
        LODWORD(v39) = *((unsigned __int16 *)lpBuffer + 1);
        StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\%04X%04X\\%s", *(unsigned __int16 *)lpBuffer, v39, v44);
        v35 = (const void *)*((_QWORD *)this + 4);
        if ( v35 )
        {
          if ( v6 )
            v35 = *v20;
          if ( VerQueryValueW(v35, SubBlock, (LPVOID *)&pszPath, puLen) )
            goto LABEL_23;
        }
        StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\040904B0\\%s", v44);
        v36 = (const void *)*((_QWORD *)this + 4);
        if ( v36 )
        {
          if ( v6 )
            v36 = (const void *)*((_QWORD *)this + 5);
          if ( VerQueryValueW(v36, SubBlock, (LPVOID *)&pszPath, puLen) )
            goto LABEL_23;
        }
        StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\040904E4\\%s", v44);
        v37 = (const void *)*((_QWORD *)this + 4);
        if ( v37 )
        {
          if ( v6 )
            v37 = (const void *)*((_QWORD *)this + 5);
          if ( VerQueryValueW(v37, SubBlock, (LPVOID *)&pszPath, puLen) )
            goto LABEL_23;
        }
        StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\04090000\\%s", v44);
        if ( CVersionPropertyStore::_VerQueryValue(
               (CVersionPropertyStore *)((char *)this - 8),
               SubBlock,
               v6,
               (void **)&pszPath,
               puLen) >= 0 )
        {
LABEL_23:
          v21 = pszPath;
          goto LABEL_24;
        }
        v21 = 0LL;
        pszPath = 0LL;
      }
      else
      {
        v21 = v45;
        v32 = (unsigned __int64)puLen[0] >> 2;
        v45[0] = 0;
        v23 = 0LL;
        pszPath = v45;
        if ( v32 )
        {
          v25 = 0LL;
          do
          {
            if ( (unsigned __int64)(v23 + 2) > 0x104 )
              break;
            if ( v25 )
            {
              v33 = 260LL;
              v34 = v45;
              do
              {
                if ( !*v34 )
                  break;
                ++v34;
                --v33;
              }
              while ( v33 );
              v22 = (260 - v33) & -(__int64)(v33 != 0);
              if ( v33 )
              {
                v26 = (char *)&v45[v22];
                v27 = 260 - v22;
                if ( v22 != 260 )
                {
                  v28 = 2147483646LL;
                  v29 = (char *)((char *)L", " - v26);
                  do
                  {
                    if ( !v28 )
                      break;
                    v30 = *(_WORD *)&v29[(_QWORD)v26];
                    if ( !v30 )
                      break;
                    *(_WORD *)v26 = v30;
                    --v28;
                    v26 += 2;
                    --v27;
                  }
                  while ( v27 );
                }
                v31 = v26 - 2;
                if ( v27 )
                  v31 = v26;
                *(_WORD *)v31 = 0;
              }
              v23 += 2LL;
            }
            if ( VerLanguageNameW(*((unsigned __int16 *)lpBuffer + 2 * v25), &v45[v23], 260 - v23) > (unsigned __int64)(260 - v23) )
              break;
            v24 = -1LL;
            do
              ++v24;
            while ( v45[v23 + v24] );
            v23 += v24;
            ++v25;
          }
          while ( v25 < v32 );
          v21 = pszPath;
        }
        v45[259] = 0;
      }
LABEL_24:
      if ( !v21 )
        return v5;
LABEL_25:
      PathRemoveBlanksW(v21);
      return (unsigned int)InitPropVariantFromStringEx(pszPath);
    }
  }
  return v5;
}
