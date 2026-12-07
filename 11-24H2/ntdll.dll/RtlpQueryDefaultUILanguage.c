/*
 * XREFs of RtlpQueryDefaultUILanguage
 * Callers:
 *     <none>
 * Callees:
 *     GetLCIDFromLangListNode
 *     InitializeTEBUserLangList
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpGetSystemDefaultUILanguage
 *     RtlpInitMuiCriticalSection
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegFreeLanguageList
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpSetProcUserMachineLangList
 */

__int64 __fastcall RtlpQueryDefaultUILanguage(_WORD *DefaultUILanguageId, char a2)
{
  DWORD *v4; // rdx
  unsigned __int16 *LanguageList; // rdi
  DWORD *v6; // rbx
  int RegistryInfo; // ebx
  int v8; // eax
  int v9; // eax
  int SystemDefaultUILanguage; // ebp
  char v12; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v13; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0LL;
  LanguageList = 0LL;
  if ( !DefaultUILanguageId )
  {
LABEL_21:
    SystemDefaultUILanguage = RtlpGetSystemDefaultUILanguage((LANGID)DefaultUILanguageId, v4);
    if ( SystemDefaultUILanguage < 0 )
    {
      *DefaultUILanguageId = 0;
    }
    goto LABEL_29;
  }
  *DefaultUILanguageId = 0;
  v6 = (DWORD *)g_RegInfo;
  if ( !g_RegInfo )
  {
    RtlpInitMuiCriticalSection();
    RtlEnterCriticalSection(&RegistryInfoCritSect);
    RegistryInfo = 0;
    if ( !g_RegInfo )
    {
      RegistryInfo = RtlpMuiRegCreateAndLoadRegistryInfo(&g_RegInfo);
    }
    RtlLeaveCriticalSection(&RegistryInfoCritSect);
    if ( RegistryInfo < 0 )
    {
      v4 = 0LL;
      goto LABEL_21;
    }
    v6 = (DWORD *)g_RegInfo;
  }
  v8 = InitializeTEBUserLangList(a2, (__int64)v6);
  v4 = v6;
  if ( v8 < 0 )
  {
    goto LABEL_21;
  }
  if ( NtCurrentTeb()->UserPrefLanguages )
  {
    LanguageList = *(unsigned __int16 **)NtCurrentTeb()->UserPrefLanguages;
    v13 = LanguageList;
    if ( !LanguageList )
    {
      goto LABEL_13;
    }
    if ( LanguageList[2] )
    {
      SystemDefaultUILanguage = GetLCIDFromLangListNode(
                                  v6,
                                  *((unsigned __int16 **)LanguageList + 3),
                                  DefaultUILanguageId);
      if ( SystemDefaultUILanguage >= 0 )
      {
        LanguageList = 0LL;
        goto LABEL_29;
      }
    }
    LanguageList = 0LL;
  }
  v13 = 0LL;
LABEL_13:
  v12 = 0;
  if ( !v6 )
  {
    v4 = 0LL;
    goto LABEL_21;
  }
  if ( a2 )
  {
    v9 = RtlpMuiRegLoadPreferredUILanguages((__int64)v6, (ULONG)v4, 0, 3 - (unsigned int)(a2 != 0), &v12, &v13);
    LanguageList = v13;
    if ( v13 )
    {
      if ( v9 && v12 && v9 != -1073741801 )
      {
        v9 = 0;
      }
    }
    else
    {
      LanguageList = RtlpMuiRegCreateLanguageList(1, 1, (__int64)v6);
      v9 = 0;
      if ( !LanguageList )
      {
        v9 = -1073741801;
      }
    }
  }
  else
  {
    v9 = RtlpSetProcUserMachineLangList((__int64)v6, 0);
    if ( v9 >= 0 )
    {
      LanguageList = (unsigned __int16 *)*((_QWORD *)v6 + 7);
    }
  }
  v4 = v6;
  if ( v9 < 0 )
  {
    goto LABEL_21;
  }
  if ( !LanguageList )
  {
    goto LABEL_21;
  }
  if ( !LanguageList[2] )
  {
    goto LABEL_21;
  }
  SystemDefaultUILanguage = GetLCIDFromLangListNode(v6, *((unsigned __int16 **)LanguageList + 3), DefaultUILanguageId);
  v4 = v6;
  if ( SystemDefaultUILanguage < 0 )
  {
    goto LABEL_21;
  }
LABEL_29:
  if ( LanguageList )
  {
    RtlpMuiRegFreeLanguageList(LanguageList);
  }
  return (unsigned int)SystemDefaultUILanguage;
}
