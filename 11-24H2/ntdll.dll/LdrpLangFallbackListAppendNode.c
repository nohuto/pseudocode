/*
 * XREFs of LdrpLangFallbackListAppendNode
 * Callers:
 *     LdrpMergeLangFallbackLists
 *     LdrpMergeParentBaseLanguagesToList
 *     RtlpAddNeutralsToMergedList
 *     RtlpFilterandReplaceConsoleLanguages
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _wcsicmp
 *     memmove
 *     RtlpIsCustomLocale
 *     RtlpLoadNlsData
 *     RtlpMatchUILanguage
 *     RtlpMatchUserLanguage
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpNlsGetNameIndex
 *     wcslen
 */

__int64 __fastcall LdrpLangFallbackListAppendNode(
        unsigned __int16 **a1,
        __int64 a2,
        char a3,
        __int16 *a4,
        wchar_t *String)
{
  __int16 *v5; // rdi
  __int64 v6; // r10
  int v8; // r15d
  __int64 v9; // rbx
  size_t v10; // rax
  unsigned __int64 v11; // rdi
  __int64 i; // rdx
  wchar_t *v13; // rcx
  __int64 v14; // r8
  ULONG *v15; // r9
  unsigned __int64 v16; // rdi
  _QWORD *v17; // r14
  __int64 v18; // r13
  __int64 v19; // r14
  int v20; // edi
  __int64 v21; // rbp
  __int64 v22; // rax
  int v23; // r10d
  __int64 v24; // rdi
  int NameIndex; // eax
  int v26; // r10d
  char v27; // al
  __int64 v28; // r14
  int v29; // edi
  __int64 v30; // rbp
  wchar_t *v31; // rcx
  __int16 j; // r8
  __int64 result; // rax
  unsigned __int16 v34; // dx
  unsigned __int16 *v35; // rdx
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  bool v39; // zf
  int v40; // eax
  __int64 v41; // rdx
  int v42; // [rsp+40h] [rbp-118h]
  unsigned __int16 *v46; // [rsp+58h] [rbp-100h]
  wchar_t String2[88]; // [rsp+60h] [rbp-F8h] BYREF

  v5 = a4;
  v6 = a2;
  if ( !a1 || !*a1 || !String || !a4 )
  {
    return 3221225485LL;
  }
  v8 = 0;
  v9 = -1LL;
  *a4 = -1;
  v46 = *a1;
  v42 = 0;
  if ( a2 && *a1 )
  {
    v10 = 2 * wcslen(String);
    if ( v10 >= 0xFFFE )
    {
      LOWORD(v10) = -4;
    }
    if ( !(_WORD)v10 || (unsigned int)(unsigned __int16)v10 + 2 > 0x55 )
    {
LABEL_47:
      v6 = a2;
      goto LABEL_48;
    }
    v11 = (unsigned __int16)v10;
    memmove(String2, String, (unsigned __int16)v10);
    v16 = v11 >> 1;
    if ( v16 >= 85 )
    {
      _report_rangecheckfailure();
    }
    v17 = g_RegInfo;
    String2[v16] = 0;
    if ( v17 )
    {
      v18 = v17[3];
      if ( v18 )
      {
        if ( *(_QWORD *)(v18 + 16) && String2[0] )
        {
          v19 = v17[4];
          if ( v19 )
          {
            v20 = 0;
            v21 = 0LL;
            while ( v20 < *(unsigned __int16 *)(v19 + 6) )
            {
              v13 = (wchar_t *)(*(_QWORD *)(v19 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v19 + 16) + v21));
              if ( v13 == String2 || !wcsicmp(v13, String2) )
              {
                if ( v20 < 0 )
                {
                  break;
                }
                goto LABEL_23;
              }
              ++v20;
              v21 += 2LL;
            }
          }
          LOWORD(v20) = -1;
LABEL_23:
          if ( (v20 & 0x8000u) == 0 )
          {
            for ( i = 0LL; ; LOWORD(i) = i + 1 )
            {
              if ( (unsigned __int16)i >= *(_WORD *)(v18 + 6) )
              {
                goto LABEL_29;
              }
              v14 = 28LL * (unsigned __int16)i;
              v22 = *(_QWORD *)(v18 + 16);
              if ( *(_WORD *)(v14 + v22 + 6) == (_WORD)v20 )
              {
                break;
              }
            }
            v23 = *(unsigned __int16 *)(v14 + v22 + 4);
            v42 = v23;
            goto LABEL_33;
          }
        }
      }
    }
LABEL_29:
    v24 = pTblPtrs;
    if ( !pTblPtrs )
    {
      if ( !RtlpLoadNlsData((__int64)v13, i, v14, v15) )
      {
        goto LABEL_68;
      }
      v24 = pTblPtrs;
    }
    NameIndex = RtlpNlsGetNameIndex((__int64)String2);
    if ( NameIndex >= 0 )
    {
      v26 = *(_DWORD *)(*(_QWORD *)(v24 + 24) + 8LL * NameIndex + 4);
      v27 = 1;
      v23 = v26 & 0x7FFFFFFF;
      v42 = v23;
LABEL_32:
      if ( v27 )
      {
LABEL_33:
        if ( ((v23 - 4096) & 0xFFFFFBFF) == 0 )
        {
          v23 = 0;
          v42 = 0;
        }
        if ( !*String )
        {
          goto LABEL_73;
        }
        v28 = *(_QWORD *)(a2 + 32);
        if ( v28 )
        {
          v29 = 0;
          v30 = 0LL;
          while ( v29 < *(unsigned __int16 *)(v28 + 6) )
          {
            v31 = (wchar_t *)(*(_QWORD *)(v28 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v28 + 16) + v30));
            if ( v31 == String || !wcsicmp(v31, String) )
            {
              v23 = v42;
              if ( v29 >= 0 )
              {
                goto LABEL_43;
              }
              goto LABEL_63;
            }
            ++v29;
            v30 += 2LL;
          }
          v23 = v42;
        }
LABEL_63:
        LOWORD(v29) = -1;
LABEL_43:
        if ( (v29 & 0x8000u) != 0 )
        {
LABEL_73:
          LOWORD(v29) = -1;
        }
        for ( j = 0; ; ++j )
        {
          if ( j >= (int)v46[2] )
          {
            goto LABEL_46;
          }
          v35 = (unsigned __int16 *)(*((_QWORD *)v46 + 3) + 6LL * j);
          v36 = *v35;
          if ( v36 != 2 )
          {
            break;
          }
          v37 = 28LL * (__int16)v35[2];
          v38 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL);
          if ( (__int16)v29 > 0 && (_WORD)v29 == *(_WORD *)(v37 + v38 + 6) )
          {
LABEL_65:
            v5 = a4;
            result = 0LL;
            *a4 = j;
            if ( j < 0 )
            {
              goto LABEL_47;
            }
            return result;
          }
          if ( v23 )
          {
            v39 = v23 == *(unsigned __int16 *)(v37 + v38 + 4);
LABEL_60:
            if ( v39 )
            {
              goto LABEL_65;
            }
            continue;
          }
LABEL_61:
          ;
        }
        v40 = v36 - 1;
        if ( v40 )
        {
          if ( v40 != 2 || (_WORD)v29 == 0xFFFF )
          {
            goto LABEL_61;
          }
          v39 = v35[2] == (unsigned __int16)v29;
        }
        else
        {
          if ( !v23 )
          {
            goto LABEL_61;
          }
          v39 = (__int16)v35[2] == v23;
        }
        goto LABEL_60;
      }
LABEL_46:
      v5 = a4;
      goto LABEL_47;
    }
    if ( RtlpIsCustomLocale(String2) )
    {
      if ( RtlpMatchUILanguage(String2) )
      {
        v23 = 5120;
        v27 = 1;
        v42 = 5120;
      }
      else
      {
        v39 = !RtlpMatchUserLanguage(String2, v41);
        v27 = 1;
        if ( v39 )
        {
          v23 = 4096;
          v42 = 4096;
        }
        else
        {
          v23 = 3072;
          v42 = 3072;
        }
      }
      goto LABEL_32;
    }
LABEL_68:
    v23 = 0;
    v27 = 0;
    goto LABEL_32;
  }
LABEL_48:
  if ( !a3 )
  {
    v8 = 2;
  }
  do
  {
    v39 = String[++v9] == 0;
  }
  while ( !v39 );
  result = RtlpMuiRegAddMultiSzToLangFallbackList(v6, String, (int)v9 + 1, v8, 2, 1u, a1);
  if ( (int)result >= 0 )
  {
    v34 = (*a1)[2];
    if ( v34 )
    {
      *v5 = v34 - 1;
    }
  }
  return result;
}
