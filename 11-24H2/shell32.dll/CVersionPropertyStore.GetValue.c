/*
 * XREFs of ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     InitPropVariantFromStringEx
 *     IsEqualGUID
 */

__int64 __fastcall CVersionPropertyStore::GetValue(
        CVersionPropertyStore *this,
        struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  unsigned int v6; // r12d
  int v7; // esi
  int v8; // r8d
  unsigned int i; // ecx
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  _WORD *v15; // rcx
  __int16 v16; // ax
  _WORD *v17; // rax
  bool v19; // zf
  const void *v20; // rcx
  const void **v21; // r14
  WCHAR *v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rbx
  __int64 v25; // rax
  signed __int64 v26; // rdi
  char *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  char *v30; // r8
  __int16 v31; // r9
  char *v32; // rax
  signed __int64 v33; // rsi
  __int64 v34; // rdx
  _WORD *v35; // rax
  const void *v36; // rcx
  const void *v37; // rcx
  const void *v38; // rcx
  __int64 v39; // rax
  unsigned int *v40; // [rsp+20h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int puLen[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubBlock[64]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v45[64]; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v46[264]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v47[128]; // [rsp+370h] [rbp+270h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v6 = -2147418113;
  if ( *((_QWORD *)this + 4) )
  {
    v6 = 0;
    v45[0] = 0;
    v7 = 0;
    v8 = 0;
    for ( i = 0; i < 0xB; ++i )
    {
      v10 = 3LL * i;
      v11 = *((_QWORD *)&off_180600CD0 + 3 * i);
      if ( a2->pid == *(_DWORD *)(v11 + 16) )
      {
        v12 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)v11;
        if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)v11 )
        {
          v12 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)(v11 + 8);
        }
        if ( !v12 )
        {
          _mm_lfence();
          v13 = 64LL;
          v14 = *((_QWORD *)&off_180600CD0 + 3 * i + 1) - (_QWORD)v45;
          v15 = v45;
          do
          {
            if ( v13 == -2147483582 )
            {
              break;
            }
            v16 = *(_WORD *)((char *)v15 + v14);
            if ( !v16 )
            {
              break;
            }
            *v15++ = v16;
            --v13;
          }
          while ( v13 );
          v7 = *((_DWORD *)&off_180600CD0 + 2 * v10 + 4);
          v17 = v15 - 1;
          v8 = 1;
          if ( v13 )
          {
            v17 = v15;
          }
          *v17 = 0;
          break;
        }
      }
    }
    if ( v8 )
    {
      v19 = a2->pid == 4;
      pszPath = 0LL;
      if ( v19 && IsEqualGUID(a2, &PKEY_FileVersion) )
      {
        lpBuffer = 0LL;
        puLen[0] = 0;
        if ( (int)CVersionPropertyStore::_VerQueryValue(
                    (CVersionPropertyStore *)((char *)this - 8),
                    L"\\",
                    v7,
                    &lpBuffer,
                    puLen) < 0 )
        {
          v22 = pszPath;
        }
        else
        {
          LODWORD(v40) = *((unsigned __int16 *)lpBuffer + 4);
          StringCchPrintfW(
            v47,
            128LL,
            L"%d.%d.%d.%d",
            *((unsigned __int16 *)lpBuffer + 5),
            v40,
            *((unsigned __int16 *)lpBuffer + 7),
            *((unsigned __int16 *)lpBuffer + 6));
          v22 = v47;
          pszPath = v47;
        }
        if ( v22 )
        {
          goto LABEL_25;
        }
      }
      v20 = (const void *)*((_QWORD *)this + 4);
      lpBuffer = 0LL;
      puLen[0] = 0;
      if ( !v20 )
      {
        return v6;
      }
      v21 = (const void **)((char *)this + 40);
      if ( v7 )
      {
        v20 = *v21;
      }
      if ( !VerQueryValueW(v20, L"\\VarFileInfo\\Translation", &lpBuffer, puLen) )
      {
        goto LABEL_23;
      }
      if ( a2->pid != 28 )
      {
        goto LABEL_51;
      }
      v39 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Language.fmtid.Data1;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Language.fmtid.Data1 )
      {
        v39 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Language.fmtid.Data4;
      }
      if ( v39 )
      {
LABEL_51:
        LODWORD(v40) = *((unsigned __int16 *)lpBuffer + 1);
        StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\%04X%04X\\%s", *(unsigned __int16 *)lpBuffer, v40, v45);
        v36 = (const void *)*((_QWORD *)this + 4);
        if ( v36 )
        {
          if ( v7 )
          {
            v36 = *v21;
          }
          if ( VerQueryValueW(v36, SubBlock, (LPVOID *)&pszPath, puLen) )
          {
            goto LABEL_23;
          }
        }
        StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\040904B0\\%s", v45);
        v37 = (const void *)*((_QWORD *)this + 4);
        if ( v37 )
        {
          if ( v7 )
          {
            v37 = (const void *)*((_QWORD *)this + 5);
          }
          if ( VerQueryValueW(v37, SubBlock, (LPVOID *)&pszPath, puLen) )
          {
            goto LABEL_23;
          }
        }
        StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\040904E4\\%s", v45);
        v38 = (const void *)*((_QWORD *)this + 4);
        if ( v38 )
        {
          if ( v7 )
          {
            v38 = (const void *)*((_QWORD *)this + 5);
          }
          if ( VerQueryValueW(v38, SubBlock, (LPVOID *)&pszPath, puLen) )
          {
            goto LABEL_23;
          }
        }
        StringCchPrintfW(SubBlock, 60LL, L"\\StringFileInfo\\04090000\\%s", v45);
        if ( (int)CVersionPropertyStore::_VerQueryValue(
                    (CVersionPropertyStore *)((char *)this - 8),
                    SubBlock,
                    v7,
                    (void **)&pszPath,
                    puLen) >= 0 )
        {
LABEL_23:
          v22 = pszPath;
          goto LABEL_24;
        }
        v22 = 0LL;
        pszPath = 0LL;
      }
      else
      {
        v22 = v46;
        v33 = (unsigned __int64)puLen[0] >> 2;
        v46[0] = 0;
        v24 = 0LL;
        pszPath = v46;
        if ( v33 )
        {
          v26 = 0LL;
          do
          {
            if ( (unsigned __int64)(v24 + 2) > 0x104 )
            {
              break;
            }
            if ( v26 )
            {
              v34 = 260LL;
              v35 = v46;
              do
              {
                if ( !*v35 )
                {
                  break;
                }
                ++v35;
                --v34;
              }
              while ( v34 );
              v23 = (260 - v34) & -(__int64)(v34 != 0);
              if ( v34 )
              {
                v27 = (char *)&v46[v23];
                v28 = 260 - v23;
                if ( v23 != 260 )
                {
                  v29 = 2147483646LL;
                  v30 = (char *)((char *)L", " - v27);
                  do
                  {
                    if ( !v29 )
                    {
                      break;
                    }
                    v31 = *(_WORD *)&v30[(_QWORD)v27];
                    if ( !v31 )
                    {
                      break;
                    }
                    *(_WORD *)v27 = v31;
                    --v29;
                    v27 += 2;
                    --v28;
                  }
                  while ( v28 );
                }
                v32 = v27 - 2;
                if ( v28 )
                {
                  v32 = v27;
                }
                *(_WORD *)v32 = 0;
              }
              v24 += 2LL;
            }
            if ( VerLanguageNameW(*((unsigned __int16 *)lpBuffer + 2 * v26), &v46[v24], 260 - v24) > (unsigned __int64)(260 - v24) )
            {
              break;
            }
            v25 = -1LL;
            do
            {
              ++v25;
            }
            while ( v46[v24 + v25] );
            v24 += v25;
            ++v26;
          }
          while ( v26 < v33 );
          v22 = pszPath;
        }
        v46[259] = 0;
      }
LABEL_24:
      if ( !v22 )
      {
        return v6;
      }
LABEL_25:
      PathRemoveBlanksW(v22);
      return (unsigned int)InitPropVariantFromStringEx(pszPath, 8LL, a3);
    }
  }
  return v6;
}
