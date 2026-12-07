/*
 * XREFs of RtlCultureNameToLCID
 * Callers:
 *     _RtlMuiRegAddLIPParent
 *     _RtlpMuiRegAddNeutralLanguage
 *     _RtlpMuiRegInitAnyLanguage
 *     GetLCIDFromLangListNode
 *     GetLCIDFromLangListNodeWithLICCheck
 *     LdrLoadAlternateResourceModule
 *     LdrpConvertLangFallbackListToMultiSz
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpSearchResourceSection_U
 *     LdrResFallbackLangList
 *     LdrResRelease
 *     LdrResSearchResource
 *     RtlGetFileMUIPath
 *     RtlGetNeutralFallback
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUILanguageInfo
 *     RtlpConvertCultureNamesToLCIDs
 *     RtlpGetLCIDFromLangInfoNode
 *     RtlpLoadInstallLanguageFallback
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMUIEnumerateFolder
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegGetFallbackLanguageInfoByName
 *     RtlpMuiRegGetInstalledLanguageIndex
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpMuiRegGetLanguageSpec
 *     RtlpMuiRegLangInfoMatchesSpec
 *     RtlpMuiRegLoadLicInformation
 *     RtlpMuiRegTryToAppendLangId
 *     RtlpPopulateLanguageConfigList
 *     RtlpRefreshCachedUILanguage
 *     RtlpSetInstallLanguage
 *     RtlpSetPreferredUILanguages
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _wcsicmp
 *     memmove
 *     RtlpIsCustomLocale
 *     RtlpLoadNlsData
 *     RtlpMatchUILanguage
 *     RtlpMatchUserLanguage
 *     RtlpNlsGetNameIndex
 */

BOOLEAN RtlCultureNameToLCID(PCUNICODE_STRING String, PLCID Lcid)
{
  BOOLEAN v2; // r9
  size_t Length; // r8
  unsigned __int16 v5; // bp
  wchar_t *Buffer; // rdx
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  wchar_t *v9; // rcx
  __int64 v10; // r8
  ULONG *v11; // r9
  unsigned __int64 v12; // rbx
  __int64 v13; // r14
  __int64 v14; // rbx
  int v15; // edi
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v19; // rbx
  int NameIndex; // eax
  __int64 v21; // rdx
  bool matched; // al
  wchar_t String2[88]; // [rsp+20h] [rbp-E8h] BYREF

  v2 = 0;
  if ( !String )
  {
    return v2;
  }
  if ( !Lcid )
  {
    return v2;
  }
  Length = String->Length;
  v5 = 0;
  if ( !(_WORD)Length )
  {
    return v2;
  }
  Buffer = String->Buffer;
  if ( !Buffer || (unsigned int)(Length + 2) > 0x55 )
  {
    return v2;
  }
  v7 = String->Length;
  memmove(String2, Buffer, Length);
  v12 = v7 >> 1;
  if ( v12 >= 85 )
  {
    _report_rangecheckfailure();
  }
  String2[v12] = 0;
  if ( g_RegInfo )
  {
    v13 = *((_QWORD *)g_RegInfo + 3);
    if ( v13 )
    {
      if ( *(_QWORD *)(v13 + 16) && g_RegInfo && String2[0] )
      {
        v14 = *((_QWORD *)g_RegInfo + 4);
        if ( v14 )
        {
          v15 = 0;
          v16 = 0LL;
          while ( v15 < *(unsigned __int16 *)(v14 + 6) )
          {
            v9 = (wchar_t *)(*(_QWORD *)(v14 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v14 + 16) + v16));
            if ( v9 == String2 || !wcsicmp(v9, String2) )
            {
              if ( v15 < 0 )
              {
                break;
              }
              goto LABEL_19;
            }
            ++v15;
            v16 += 2LL;
          }
        }
        LOWORD(v15) = -1;
LABEL_19:
        if ( (v15 & 0x8000u) == 0 )
        {
          while ( v5 < *(_WORD *)(v13 + 6) )
          {
            v8 = 28LL * v5;
            v17 = *(_QWORD *)(v13 + 16);
            if ( *(_WORD *)(v8 + v17 + 6) == (_WORD)v15 )
            {
              *Lcid = *(unsigned __int16 *)(v8 + v17 + 4);
              return 1;
            }
            ++v5;
          }
        }
      }
    }
  }
  v19 = pTblPtrs;
  if ( !pTblPtrs )
  {
    if ( !RtlpLoadNlsData((__int64)v9, v8, v10, v11) )
    {
      return 0;
    }
    v19 = pTblPtrs;
  }
  NameIndex = RtlpNlsGetNameIndex((__int64)String2);
  if ( NameIndex < 0 )
  {
    if ( RtlpIsCustomLocale(String2) )
    {
      if ( !RtlpMatchUILanguage(String2) )
      {
        matched = RtlpMatchUserLanguage(String2, v21);
        v2 = 1;
        if ( matched )
        {
          *Lcid = 3072;
        }
        else
        {
          *Lcid = 4096;
        }
        return v2;
      }
      *Lcid = 5120;
      return 1;
    }
    return 0;
  }
  *Lcid = *(_DWORD *)(*(_QWORD *)(v19 + 24) + 8LL * NameIndex + 4) & 0x7FFFFFFF;
  return 1;
}
