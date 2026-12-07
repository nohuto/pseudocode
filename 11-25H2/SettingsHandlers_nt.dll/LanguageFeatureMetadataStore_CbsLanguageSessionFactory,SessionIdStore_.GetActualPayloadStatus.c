/*
 * XREFs of ?GetActualPayloadStatus@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AU?$pair@W4PayloadState@@J@std@@AEBVCbsLanguageFeature@@@Z
 * Callers:
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ?RetrieveInstallResult@SessionIdStore@@QEBAJW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAJ@Z
 *     __security_check_cookie
 */

int *__fastcall LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetActualPayloadStatus(
        __int64 a1,
        int *a2,
        __int64 a3)
{
  char v4; // dl
  __int64 v5; // rcx
  char v6; // al
  int v7; // eax
  int v8; // edx
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_BYTE *)(a3 + 80);
  v5 = *(_DWORD *)(a3 + 68) & 0x40;
  if ( v4 && (*(_BYTE *)(a3 + 76) & 0x40) != 0 )
  {
    v6 = 1;
  }
  else
  {
    v6 = 0;
    if ( !v4 )
    {
      if ( !(_DWORD)v5 )
      {
        goto LABEL_13;
      }
LABEL_11:
      v7 = 5;
      goto LABEL_12;
    }
  }
  if ( (_DWORD)v5 )
  {
    if ( !v6 )
    {
      v7 = 3;
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  if ( v6 )
  {
    v7 = 4;
LABEL_12:
    a2[1] = 0;
    *a2 = v7;
    return a2;
  }
LABEL_13:
  v8 = *(_DWORD *)(a3 + 184);
  LODWORD(v11) = 0;
  if ( (unsigned int)SessionIdStore::RetrieveInstallResult(v5, v8, (const WCHAR *)(a3 + 152), &v11, v11) == -2147023728 )
  {
    *a2 = 0;
    a2[1] = -2147023728;
  }
  else
  {
    v9 = v11;
    a2[1] = v11;
    if ( v9 < 0 )
    {
      *a2 = 2;
    }
    else
    {
      *a2 = 0;
    }
  }
  return a2;
}
