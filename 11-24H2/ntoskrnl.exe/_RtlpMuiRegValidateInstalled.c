/*
 * XREFs of _RtlpMuiRegValidateInstalled
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 * Callees:
 *     __security_check_cookie
 *     _MuiRegAllocArray
 *     _RtlpMuiRegValidateLIPLanguage
 *     _RtlpMuiRegValidatePartialLanguage
 *     _RtlpRemovePendingDeleteLanguages
 *     ExFreePoolWithTag
 *     memset_0
 *     NtQueryInstallUILanguage
 *     RtlLCIDToCultureName
 *     RtlpGetNameFromLangInfoNode
 *     RtlpIsALicensedRegularLanguage
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegGetOrAddLangInfo
 *     RtlpMuiRegGetOrAddString
 */

NTSTATUS __fastcall RtlpMuiRegValidateInstalled(__int64 a1)
{
  int v2; // r15d
  wchar_t *v3; // r12
  __int16 v4; // si
  int v5; // edi
  unsigned __int16 v6; // r14
  unsigned int v7; // r13d
  NTSTATUS result; // eax
  int InstalledLanguageIndexByLangId; // eax
  __int64 v10; // rcx
  wchar_t *v11; // rax
  bool v12; // sf
  LANGID v13; // ax
  __int64 v14; // rcx
  int v15; // r14d
  __int64 v16; // rsi
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int16 v19; // ax
  int v20; // r10d
  __int64 v21; // r8
  __int64 v22; // r11
  __int16 v23; // cx
  unsigned int v24; // edx
  int v25; // edi
  __int64 v26; // rsi
  LANGID InstallUILanguageId[4]; // [rsp+28h] [rbp-E0h] BYREF
  wchar_t *v28; // [rsp+30h] [rbp-D8h]
  UNICODE_STRING String; // [rsp+38h] [rbp-D0h] BYREF
  UNICODE_STRING v30; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v31[4]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v32[176]; // [rsp+78h] [rbp-90h] BYREF

  InstallUILanguageId[0] = 0;
  v2 = 0;
  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  v3 = 0LL;
  v28 = 0LL;
  v4 = -1;
  InstallUILanguageId[2] = -1;
  v5 = -1;
  memset(v31, 0, 28);
  v30 = 0LL;
  memset_0(v32, 0, 0xAAuLL);
  v6 = *(_WORD *)(a1 + 4);
  v7 = PsUILanguageComitted == 0 ? 0xC0000034 : 0;
  if ( !v6 )
  {
    result = NtQueryInstallUILanguage(InstallUILanguageId);
    if ( result < 0 )
    {
      return result;
    }
    v6 = InstallUILanguageId[0];
  }
  InstalledLanguageIndexByLangId = RtlpMuiRegGetInstalledLanguageIndexByLangId(a1, v6, 0, &InstallUILanguageId[2]);
  if ( InstalledLanguageIndexByLangId == -1073741772 || InstalledLanguageIndexByLangId == -1073741637 )
  {
    InstallUILanguageId[0] = -1;
    v11 = (wchar_t *)MuiRegAllocArray(v10, 0x55u);
    v28 = v11;
    v3 = v11;
    if ( !v11 )
    {
      return STATUS_NO_MEMORY;
    }
    String.Buffer = v11;
    *(_DWORD *)&String.Length = 11141120;
    if ( RtlLCIDToCultureName(v6, &String) )
    {
      v12 = (int)RtlpMuiRegGetOrAddString(a1, String.Buffer, 1, (__int16 *)InstallUILanguageId) < 0;
      v13 = -1;
      if ( !v12 )
      {
        v13 = InstallUILanguageId[0];
      }
      HIWORD(v31[0]) = v13;
      LODWORD(v31[0]) = 49;
      WORD2(v31[0]) = v6;
      memset(&v31[1], 0, 20);
      if ( (int)RtlpMuiRegGetOrAddLangInfo((__int64 *)(a1 + 24), (__int64)v31, 0LL) >= 0 )
      {
        v5 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 6LL) - 1;
        goto LABEL_15;
      }
    }
  }
  else if ( InstalledLanguageIndexByLangId >= 0 )
  {
    v5 = (__int16)InstallUILanguageId[2];
LABEL_15:
    if ( v5 != -1 )
    {
      v30.Buffer = (wchar_t *)v32;
      v30.MaximumLength = 170;
      if ( (int)RtlpGetNameFromLangInfoNode(a1, 28LL * v5 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), &v30) >= 0 )
      {
        if ( (int)RtlpIsALicensedRegularLanguage((_QWORD *)a1, v30.Buffer) >= 0 )
        {
          v2 = 1;
        }
        else
        {
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 28LL * v5) &= ~0x20u;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 28LL * v5) |= 0x8000u;
        }
      }
    }
  }
  if ( !v7 )
  {
    v4 = v5;
  }
  RtlpRemovePendingDeleteLanguages(a1, v4);
  v14 = *(_QWORD *)(a1 + 24);
  v15 = 0;
  if ( *(_WORD *)(v14 + 6) )
  {
    v16 = 0LL;
    do
    {
      if ( (*(_BYTE *)(v16 + *(_QWORD *)(v14 + 16)) & 0x22) == 0x22 )
      {
        RtlpMuiRegValidatePartialLanguage(a1, v15);
        v17 = v2 + 1;
        v18 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
        v19 = *(_WORD *)(v18 + v16);
        if ( (v19 & 0x1000) != 0 )
        {
          v17 = v2;
        }
        v2 = v17;
        if ( !v7 && v15 != v5 && v17 > *(_DWORD *)(a1 + 120) )
        {
          *(_WORD *)(v18 + v16) = v19 & 0xFFDF;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + v16) |= 0x8000u;
        }
      }
      v14 = *(_QWORD *)(a1 + 24);
      ++v15;
      v16 += 28LL;
    }
    while ( v15 < *(unsigned __int16 *)(v14 + 6) );
    v3 = v28;
  }
  v20 = 0;
  if ( *(_WORD *)(v14 + 6) )
  {
    v21 = 0LL;
    do
    {
      v22 = *(_QWORD *)(v14 + 16);
      v23 = *(_WORD *)(v22 + v21);
      if ( (v23 & 0x21) == 0x21 )
      {
        v24 = v2 + 1;
        if ( (v23 & 0x1000) != 0 )
        {
          v24 = v2;
        }
        v2 = v24;
        if ( !v7 && v20 != v5 && v24 > *(_DWORD *)(a1 + 120) )
        {
          *(_WORD *)(v22 + v21) = v23 & 0xFFDF;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + v21) |= 0x8000u;
        }
      }
      v14 = *(_QWORD *)(a1 + 24);
      ++v20;
      v21 += 28LL;
    }
    while ( v20 < *(unsigned __int16 *)(v14 + 6) );
    v3 = v28;
  }
  v25 = 0;
  if ( *(_WORD *)(v14 + 6) )
  {
    v26 = 0LL;
    do
    {
      if ( (*(_BYTE *)(v26 + *(_QWORD *)(v14 + 16)) & 4) != 0 )
      {
        RtlpMuiRegValidateLIPLanguage(a1, v25);
      }
      v14 = *(_QWORD *)(a1 + 24);
      ++v25;
      v26 += 28LL;
    }
    while ( v25 < *(unsigned __int16 *)(v14 + 6) );
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  return 0;
}
