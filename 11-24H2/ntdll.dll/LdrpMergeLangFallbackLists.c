/*
 * XREFs of LdrpMergeLangFallbackLists
 * Callers:
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUserPreferredUILanguages
 * Callees:
 *     GetNameFromLangListNode
 *     LdrpCreateLangFallbackList
 *     LdrpLangFallbackListAppendNode
 *     LdrpMergeParentBaseLanguagesToList
 *     NtIsUILanguageComitted
 *     NtQueryInstallUILanguage
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlLCIDToCultureName
 *     RtlpFilterandReplaceConsoleLanguages
 *     RtlpLoadInstallLanguageFallback
 *     RtlpMuiRegFreeLanguageList
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 */

__int64 LdrpMergeLangFallbackLists(int a1, __int64 a2, ...)
{
  unsigned __int16 v2; // bx
  unsigned __int16 **v3; // rsi
  char v5; // r12
  wchar_t *Heap; // r15
  int v7; // edi
  void *UserPrefLanguages; // rcx
  unsigned int v9; // eax
  int appended; // r12d
  __int64 v11; // r13
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int v16; // edi
  unsigned __int16 **v17; // rsi
  unsigned __int16 *v18; // rdx
  __int64 v19; // rax
  _WORD *v20; // rdx
  unsigned __int16 v21; // ax
  unsigned __int16 **v22; // rdi
  _WORD *v23; // rdx
  __int64 v24; // r9
  unsigned int i; // ecx
  unsigned int v27; // eax
  unsigned __int16 *v28; // r9
  __int64 v29; // rax
  __int64 v30; // rcx
  _WORD *v31; // rdx
  __int64 v32; // rax
  unsigned int j; // edi
  unsigned __int16 *v34; // r9
  __int64 v35; // rax
  __int64 v36; // rcx
  __int16 v37; // [rsp+28h] [rbp-71h]
  __int16 v38; // [rsp+28h] [rbp-71h]
  __int16 v39; // [rsp+28h] [rbp-71h]
  char v40; // [rsp+38h] [rbp-61h]
  int v41; // [rsp+3Ch] [rbp-5Dh] BYREF
  __int16 v42[2]; // [rsp+40h] [rbp-59h] BYREF
  int v43; // [rsp+44h] [rbp-55h] BYREF
  int v44; // [rsp+48h] [rbp-51h]
  int v45; // [rsp+4Ch] [rbp-4Dh]
  int v46[2]; // [rsp+50h] [rbp-49h]
  wchar_t *v47[2]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v48; // [rsp+68h] [rbp-31h]
  unsigned int v49; // [rsp+70h] [rbp-29h]
  unsigned int v50; // [rsp+74h] [rbp-25h]
  _BYTE *v51; // [rsp+78h] [rbp-21h] BYREF
  _UNICODE_STRING String; // [rsp+80h] [rbp-19h] BYREF
  __int64 v53; // [rsp+90h] [rbp-9h]
  char v54; // [rsp+D8h] [rbp+3Fh]
  unsigned __int16 **InstallUILanguageId; // [rsp+E8h] [rbp+4Fh] BYREF
  va_list InstallUILanguageIda; // [rsp+E8h] [rbp+4Fh]
  __int64 v57; // [rsp+F0h] [rbp+57h]
  __int64 v58; // [rsp+F8h] [rbp+5Fh]
  __int64 v59; // [rsp+100h] [rbp+67h]
  __int64 v60; // [rsp+108h] [rbp+6Fh]
  __int64 v61; // [rsp+110h] [rbp+77h]
  __int64 v62; // [rsp+118h] [rbp+7Fh]
  va_list va1; // [rsp+120h] [rbp+87h] BYREF

  va_start(va1, a2);
  va_start(InstallUILanguageIda, a2);
  InstallUILanguageId = va_arg(va1, unsigned __int16 **);
  v57 = va_arg(va1, _QWORD);
  v58 = va_arg(va1, _QWORD);
  v59 = va_arg(va1, _QWORD);
  v60 = va_arg(va1, _QWORD);
  v61 = va_arg(va1, _QWORD);
  v62 = va_arg(va1, _QWORD);
  v54 = a1;
  v2 = 0;
  v50 = 0;
  v45 = 0;
  LOWORD(v41) = -1;
  v3 = InstallUILanguageId;
  LOWORD(v43) = -1;
  v42[0] = -1;
  v5 = a1;
  v51 = 0LL;
  Heap = 0LL;
  v40 = 0;
  v48 = 0LL;
  *(_OWORD *)v47 = 0LL;
  String = 0LL;
  if ( !InstallUILanguageId || !*InstallUILanguageId || !a2 || (*InstallUILanguageId)[2] )
  {
    return 3221225485LL;
  }
  v7 = a1 & 0x10000;
  if ( NtCurrentTeb()->UserPrefLanguages
    && (UserPrefLanguages = NtCurrentTeb()->UserPrefLanguages, *(_QWORD *)UserPrefLanguages) )
  {
    v9 = *(_DWORD *)(*(_QWORD *)UserPrefLanguages + 40LL);
    v49 = v9;
  }
  else
  {
    v9 = 0;
    v49 = 0;
  }
  *(_QWORD *)v46 = InstallUILanguageId;
  if ( !v7 && (v9 & 6) != 0 )
  {
    v50 = HIWORD(v9);
    v40 = 1;
    *(_QWORD *)v46 = &v51;
    appended = LdrpCreateLangFallbackList(&v51, a2, 25, 0);
    if ( appended < 0 )
    {
      goto LABEL_59;
    }
    v5 = v54;
  }
  v11 = 0LL;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x154uLL);
  if ( !Heap )
  {
    return 3221225495LL;
  }
  if ( !v7 )
  {
    v12 = v57;
    if ( v57 )
    {
      for ( i = 0; ; i = v44 + 1 )
      {
        v27 = *(unsigned __int16 *)(v12 + 4);
        v44 = i;
        if ( i >= v27 )
        {
          break;
        }
        v28 = (unsigned __int16 *)(*(_QWORD *)(v12 + 24) + 6LL * i);
        if ( *v28 )
        {
          v29 = *(_QWORD *)(v12 + 16);
          v47[1] = Heap;
          v30 = a2;
          LODWORD(v47[0]) = 11141120;
          if ( v29 )
          {
            v30 = v29;
          }
          if ( (int)GetNameFromLangListNode(v30, v28, (_UNICODE_STRING *)v47) >= 0 )
          {
            appended = LdrpLangFallbackListAppendNode(*(unsigned __int16 ***)v46, a2, 0, (__int16 *)&v41, v47[1]);
            if ( appended < 0 )
            {
              goto LABEL_59;
            }
          }
          v12 = v57;
        }
      }
      v5 = v54;
    }
  }
  v13 = v58;
  if ( v58 && !v7 )
  {
    for ( j = 0; j < *(unsigned __int16 *)(v13 + 4); ++j )
    {
      v34 = (unsigned __int16 *)(*(_QWORD *)(v13 + 24) + 6LL * j);
      if ( *v34 )
      {
        v35 = *(_QWORD *)(v13 + 16);
        v47[1] = Heap;
        v36 = a2;
        LODWORD(v47[0]) = 11141120;
        if ( v35 )
        {
          v36 = v35;
        }
        if ( (int)GetNameFromLangListNode(v36, v34, (_UNICODE_STRING *)v47) >= 0 )
        {
          appended = LdrpLangFallbackListAppendNode(*(unsigned __int16 ***)v46, a2, 0, (__int16 *)&v41, v47[1]);
          if ( appended < 0 )
          {
            goto LABEL_59;
          }
        }
        v13 = v58;
      }
    }
    v5 = v54;
  }
  v44 = v5 & 0x20;
  if ( (v5 & 0x20) != 0 && ((v14 = v59) != 0 && *(_WORD *)(v59 + 4) || (v14 = v60) != 0 && *(_WORD *)(v60 + 4)) )
  {
    v11 = v14;
    if ( *(_BYTE *)(v14 + 8) )
    {
      v15 = *(_QWORD *)(a2 + 40);
    }
    else
    {
      v48 = v61;
      if ( v61 )
      {
LABEL_24:
        v16 = 0;
        if ( *(_WORD *)(v11 + 4) )
        {
          v17 = *(unsigned __int16 ***)v46;
          do
          {
            v18 = (unsigned __int16 *)(6LL * v16 + *(_QWORD *)(v11 + 24));
            v53 = 6LL * v16;
            if ( *v18 )
            {
              v47[1] = Heap;
              LODWORD(v47[0]) = 11141120;
              if ( (int)GetNameFromLangListNode(a2, v18, (_UNICODE_STRING *)v47) >= 0
                && (int)LdrpLangFallbackListAppendNode(v17, a2, 1, (__int16 *)&v41, v47[1]) >= 0
                && (v5 & 0x10) != 0 )
              {
                v19 = *(_QWORD *)(v11 + 24);
                if ( *(_WORD *)(v53 + v19) == 2 )
                {
                  v20 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL) + 28LL * *(__int16 *)(v53 + v19 + 4));
                  if ( (*v20 & 7) != 0
                    && ((*v20 & 6) == 0 || (int)LdrpMergeParentBaseLanguagesToList(v17, v20, a2, v48, v37) >= 0) )
                  {
                    ++v45;
                  }
                }
              }
            }
            ++v16;
          }
          while ( v16 < *(unsigned __int16 *)(v11 + 4) );
          v3 = InstallUILanguageId;
        }
        goto LABEL_37;
      }
      v15 = *(_QWORD *)(a2 + 48);
    }
    v48 = v15;
    goto LABEL_24;
  }
LABEL_37:
  LOWORD(InstallUILanguageId) = 0;
  String.Buffer = Heap + 85;
  appended = 0;
  v21 = *(_WORD *)(a2 + 4);
  *(_DWORD *)&String.Length = 11141120;
  if ( !v21 )
  {
    appended = NtQueryInstallUILanguage((LANGID *)InstallUILanguageIda);
    if ( appended < 0 )
    {
      goto LABEL_43;
    }
    if ( NtIsUILanguageComitted() >= 0 )
    {
      RtlpLoadInstallLanguageFallback(a2, (_WORD *)(a2 + 6), (_WORD *)(a2 + 8));
      *(_WORD *)(a2 + 4) = (_WORD)InstallUILanguageId;
    }
    v21 = (unsigned __int16)InstallUILanguageId;
  }
  v2 = v21;
LABEL_43:
  if ( appended >= 0 )
  {
    if ( RtlLCIDToCultureName(v2, &String) )
    {
      appended = RtlpMuiRegGetInstalledLanguageIndexByLangId(a2, v2, 1, v42);
      if ( appended >= 0 )
      {
        if ( (v54 & 0x40) != 0 || (_BYTE)v62 && v45 )
        {
          v22 = *(unsigned __int16 ***)v46;
          goto LABEL_58;
        }
        v22 = *(unsigned __int16 ***)v46;
        appended = LdrpLangFallbackListAppendNode(*(unsigned __int16 ***)v46, a2, 0, (__int16 *)&v43, String.Buffer);
        if ( appended < 0
          || !v44
          || (v23 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL) + 28LL * v42[0]), (*(_BYTE *)v23 & 6) == 0)
          || (!v11 || !v48 ? (v24 = *(_QWORD *)(a2 + 40)) : (v24 = v48),
              appended = LdrpMergeParentBaseLanguagesToList(v22, v23, a2, v24, v38),
              appended >= 0) )
        {
LABEL_58:
          if ( v40 )
          {
            appended = RtlpFilterandReplaceConsoleLanguages((__int64)*v22, a2, (v49 & 4) != 0, v50, v3);
            if ( appended >= 0 && (v54 & 0x30) == 0x30 )
            {
              appended = LdrpLangFallbackListAppendNode(v3, a2, 0, (__int16 *)&v43, String.Buffer);
              if ( appended >= 0 )
              {
                v31 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL) + 28LL * v42[0]);
                if ( (*(_BYTE *)v31 & 6) != 0 )
                {
                  if ( !v11 || (v32 = v48) == 0 )
                  {
                    v32 = *(_QWORD *)(a2 + 40);
                  }
                  appended = LdrpMergeParentBaseLanguagesToList(v3, v31, a2, v32, v39);
                }
              }
            }
          }
        }
      }
    }
    else
    {
      appended = -1073741823;
    }
  }
LABEL_59:
  if ( v51 )
  {
    RtlpMuiRegFreeLanguageList(v51);
  }
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return (unsigned int)appended;
}
