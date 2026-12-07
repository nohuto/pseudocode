/*
 * XREFs of RtlpMuiRegAddMultiSzToLangFallbackList
 * Callers:
 *     LdrpLangFallbackListAppendNode
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlSetProcessPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _wcsicmp
 *     memmove
 *     RtlAllocateHeap
 *     RtlCultureNameToLCID
 *     RtlFreeHeap
 *     RtlLCIDToCultureName
 *     RtlpIsCustomLocale
 *     RtlpLoadNlsData
 *     RtlpMatchUILanguage
 *     RtlpMatchUserLanguage
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegGetOrAddString
 *     RtlpMuiRegGrowLanguageList
 *     RtlpNlsGetNameIndex
 *     RtlUnicodeStringToInteger
 *     wcslen
 */

__int64 __fastcall RtlpMuiRegAddMultiSzToLangFallbackList(
        __int64 a1,
        _WORD *a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6,
        unsigned __int16 **a7)
{
  unsigned __int16 **v7; // r12
  int v8; // ebx
  unsigned int v9; // r15d
  char v10; // di
  _WORD *v11; // rsi
  char v12; // r14
  void *v13; // r13
  __int64 v14; // rbx
  unsigned int v15; // ebx
  size_t v16; // rcx
  unsigned __int64 v17; // rdi
  __int64 i; // rdx
  wchar_t *v19; // rcx
  __int64 v20; // r8
  ULONG *v21; // r9
  unsigned __int64 v22; // rdi
  _QWORD *v23; // r14
  __int64 v24; // r13
  __int64 v25; // r14
  int v26; // edi
  __int64 v27; // r12
  __int64 v28; // rax
  int v29; // ecx
  __int64 v30; // rdi
  int NameIndex; // eax
  unsigned __int8 v32; // r14
  ULONG v33; // edi
  __int64 v34; // r10
  unsigned __int16 v35; // dx
  char v36; // r8
  __int64 v37; // r9
  int InstalledLanguageIndexByLangId; // eax
  int j; // ecx
  unsigned __int16 *v40; // rdx
  int v41; // r8d
  int v42; // ecx
  __int64 v43; // r9
  __int16 v44; // r10
  unsigned __int16 **v45; // r8
  __int64 v47; // rax
  unsigned __int16 *v48; // rax
  _WORD *v49; // rdx
  unsigned __int16 *LanguageList; // rax
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // rax
  const wchar_t *v54; // rcx
  size_t v55; // rax
  BOOLEAN v56; // al
  __int64 v57; // rdx
  __int16 v58[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v59; // [rsp+24h] [rbp-DCh]
  __int16 v60[2]; // [rsp+28h] [rbp-D8h] BYREF
  ULONG Value; // [rsp+2Ch] [rbp-D4h] BYREF
  __int64 v62; // [rsp+30h] [rbp-D0h]
  int v63; // [rsp+38h] [rbp-C8h]
  int v64; // [rsp+3Ch] [rbp-C4h]
  unsigned __int16 **v65; // [rsp+40h] [rbp-C0h]
  void *Src[2]; // [rsp+48h] [rbp-B8h] BYREF
  PVOID Heap; // [rsp+58h] [rbp-A8h]
  UNICODE_STRING String; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t String2[88]; // [rsp+70h] [rbp-90h] BYREF

  v7 = a7;
  v8 = 2 * a3;
  v9 = 0;
  v59 = a4;
  v62 = a1;
  v65 = a7;
  v63 = 0;
  v10 = a4;
  v64 = 2 * a3;
  v11 = a2;
  v58[0] = 0;
  v60[0] = -1;
  *(_OWORD *)Src = 0LL;
  if ( 2 * a3 <= 0 )
  {
    return 3221225485LL;
  }
  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( !a7 )
  {
    return 3221225485LL;
  }
  v12 = a5;
  if ( (a5 & 0xFFFFFFE0) != 0 )
  {
    return 3221225485LL;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
  v13 = Heap;
  if ( Heap )
  {
    while ( 1 )
    {
      if ( !v11 || !*v11 || v8 <= 0 )
      {
LABEL_55:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
        return v9;
      }
      Value = 0;
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( v11[v14] );
      Src[0] = 0LL;
      v15 = 2 * v14;
      Src[1] = v11;
      v16 = 2 * wcslen(v11);
      if ( v16 >= 0xFFFE )
      {
        LOWORD(v16) = -4;
      }
      LOWORD(Src[0]) = v16;
      WORD1(Src[0]) = v16 + 2;
      if ( (v10 & 4) != 0 )
      {
        break;
      }
      if ( (_WORD)v16 && (unsigned int)(unsigned __int16)v16 + 2 <= 0x55 )
      {
        v17 = (unsigned __int16)v16;
        memmove(String2, Src[1], (unsigned __int16)v16);
        v22 = v17 >> 1;
        if ( v22 >= 85 )
        {
          _report_rangecheckfailure();
        }
        v23 = g_RegInfo;
        String2[v22] = 0;
        if ( v23 )
        {
          v24 = v23[3];
          if ( v24 )
          {
            if ( *(_QWORD *)(v24 + 16) && String2[0] )
            {
              v25 = v23[4];
              if ( v25 )
              {
                v26 = 0;
                v27 = 0LL;
                while ( v26 < *(unsigned __int16 *)(v25 + 6) )
                {
                  v19 = (wchar_t *)(*(_QWORD *)(v25 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v25 + 16) + v27));
                  if ( v19 == String2 || !wcsicmp(v19, String2) )
                  {
                    if ( v26 < 0 )
                    {
                      break;
                    }
                    goto LABEL_30;
                  }
                  ++v26;
                  v27 += 2LL;
                }
              }
              LOWORD(v26) = -1;
LABEL_30:
              if ( (v26 & 0x8000u) == 0 )
              {
                for ( i = 0LL; (unsigned __int16)i < *(_WORD *)(v24 + 6); LOWORD(i) = i + 1 )
                {
                  v20 = 28LL * (unsigned __int16)i;
                  v28 = *(_QWORD *)(v24 + 16);
                  if ( *(_WORD *)(v20 + v28 + 6) == (_WORD)v26 )
                  {
                    v29 = *(unsigned __int16 *)(v20 + v28 + 4);
                    goto LABEL_39;
                  }
                }
              }
            }
          }
        }
        v30 = pTblPtrs;
        if ( !pTblPtrs )
        {
          if ( RtlpLoadNlsData((__int64)v19, i, v20, v21) )
          {
            v30 = pTblPtrs;
            goto LABEL_37;
          }
          goto LABEL_63;
        }
LABEL_37:
        NameIndex = RtlpNlsGetNameIndex((__int64)String2);
        if ( NameIndex >= 0 )
        {
          v29 = *(_DWORD *)(*(_QWORD *)(v30 + 24) + 8LL * NameIndex + 4) & 0x7FFFFFFF;
          goto LABEL_39;
        }
        if ( RtlpIsCustomLocale(String2) )
        {
          if ( RtlpMatchUILanguage(String2) )
          {
            v29 = 5120;
          }
          else if ( RtlpMatchUserLanguage(String2, v57) )
          {
            v29 = 3072;
          }
          else
          {
            v29 = 4096;
          }
LABEL_39:
          if ( ((v29 - 4096) & 0xFFFFFBFF) != 0 )
          {
            v32 = 1;
            v58[0] = v29;
            LOWORD(v33) = v29;
            goto LABEL_41;
          }
          v12 = a5;
          if ( (a5 & 2) != 0 && (int)RtlpMuiRegGetOrAddString(v62, (__int64)Src[1], 1, v58) >= 0 )
          {
            LOWORD(v33) = v58[0];
            v32 = 3;
LABEL_41:
            v7 = v65;
            v13 = Heap;
LABEL_42:
            v34 = v62;
            Value = 0;
            v35 = v33;
            v36 = 1;
            String = 0LL;
            if ( v62 )
            {
              v37 = *(_QWORD *)(v62 + 24);
              if ( v32 == 3 )
              {
                for ( j = 0; j < *(unsigned __int16 *)(v37 + 6); ++j )
                {
                  v49 = (_WORD *)(*(_QWORD *)(v37 + 16) + 28LL * j);
                  if ( (*v49 & 0x1020) == 0x20 && v49[3] == (_WORD)v33 )
                  {
                    v60[0] = j;
                    goto LABEL_46;
                  }
                }
                v51 = *(_QWORD *)(v62 + 32);
                if ( v51 )
                {
                  if ( (v33 & 0x8000u) == 0 && (__int16)v33 < (int)*(unsigned __int16 *)(v51 + 6) )
                  {
                    v52 = *(__int16 *)(*(_QWORD *)(v51 + 16) + 2LL * (__int16)v33);
                    v53 = *(_QWORD *)(v51 + 24);
                    v54 = (const wchar_t *)(v53 + 2 * v52);
                    if ( v54 )
                    {
                      *(_DWORD *)(&String.MaximumLength + 1) = 0;
                      String.Buffer = (wchar_t *)(v53 + 2 * v52);
                      v55 = 2 * wcslen(v54);
                      if ( v55 >= 0xFFFE )
                      {
                        LOWORD(v55) = -4;
                      }
                      String.Length = v55;
                      String.MaximumLength = v55 + 2;
                      v56 = RtlCultureNameToLCID(&String, &Value);
                      v34 = v62;
                      if ( v56 )
                      {
                        v35 = Value;
                        v36 = 0;
                        goto LABEL_44;
                      }
                    }
                  }
                }
              }
              else
              {
LABEL_44:
                InstalledLanguageIndexByLangId = RtlpMuiRegGetInstalledLanguageIndexByLangId(v34, v35, v36, v60);
                v34 = v62;
                if ( InstalledLanguageIndexByLangId >= 0 )
                {
                  LOWORD(j) = v60[0];
LABEL_46:
                  if ( (v59 & 0x10) == 0 )
                  {
                    v32 = 2;
                    v58[0] = j;
                    LOWORD(v33) = j;
                  }
LABEL_48:
                  v40 = *v7;
                  if ( *v7
                    || (LanguageList = RtlpMuiRegCreateLanguageList(1, a5 & 1, v34),
                        *v7 = LanguageList,
                        (v40 = LanguageList) != 0LL) )
                  {
                    v41 = v40[2];
                    v42 = 0;
                    v43 = 0LL;
                    v44 = v32;
                    while ( v42 < v41 )
                    {
                      v47 = *((_QWORD *)v40 + 3);
                      v44 = v32;
                      if ( *(_WORD *)(v43 + v47) == v32 && *(_WORD *)(v43 + v47 + 4) == (_WORD)v33 )
                      {
                        goto LABEL_54;
                      }
                      ++v42;
                      v43 += 6LL;
                    }
                    if ( (unsigned __int16)v41 >= v40[3] )
                    {
                      v48 = RtlpMuiRegGrowLanguageList(v40);
                      v45 = v65;
                      v40 = v48;
                      v44 = v32;
                      *v65 = v48;
                      if ( !v48 )
                      {
                        goto LABEL_69;
                      }
                    }
                    else
                    {
                      v45 = v65;
                    }
                    *(_WORD *)(*((_QWORD *)v40 + 3) + 6LL * v40[2]) = v44;
                    *(_WORD *)(*((_QWORD *)*v45 + 3) + 6LL * (*v45)[2]++ + 4) = v33;
LABEL_54:
                    if ( ++v63 < a6 )
                    {
                      goto LABEL_63;
                    }
                  }
                  else
                  {
LABEL_69:
                    v9 = -1073741801;
                  }
                  goto LABEL_55;
                }
              }
            }
            if ( (v59 & 2) != 0 )
            {
              goto LABEL_48;
            }
            goto LABEL_63;
          }
        }
        else
        {
LABEL_63:
          v12 = a5;
        }
        goto LABEL_64;
      }
LABEL_28:
      v13 = Heap;
      v7 = v65;
      v11 = (_WORD *)((char *)v11 + v15 + 2);
      v8 = -2 - v15 + v64;
      v64 = v8;
    }
    if ( RtlUnicodeStringToInteger((PCUNICODE_STRING)Src, 0x10u, &Value) < 0 )
    {
      goto LABEL_28;
    }
    v33 = Value;
    if ( Value == 4096 || Value == 5120 || Value == 3072 || Value == 1024 || Value == 2048 || Value == 127 )
    {
      if ( (v12 & 4) != 0 )
      {
        goto LABEL_64;
      }
      if ( (v12 & 8) != 0 )
      {
        v9 = -1073741637;
        goto LABEL_55;
      }
    }
    Src[1] = v13;
    LODWORD(Src[0]) = 11141120;
    if ( RtlLCIDToCultureName(Value, (PUNICODE_STRING)Src) && ((v12 & 2) != 0 || ((v33 - 4096) & 0xFFFFFBFF) != 0) )
    {
      v32 = 1;
      v58[0] = v33;
      goto LABEL_42;
    }
LABEL_64:
    v10 = v59;
    goto LABEL_28;
  }
  return 3221225495LL;
}
