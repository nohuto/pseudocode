/*
 * XREFs of ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180271848
 * Callers:
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x1801C42E0 (-ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFla.c)
 *     ?SetNavPaneContextMenuOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z @ 0x180271D4C (-SetNavPaneContextMenuOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z.c)
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802CB488 (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW.c)
 *     ?GetCheckState@NavPanePinnedFolderOptionBase@@UEAAJPEAH@Z @ 0x180355140 (-GetCheckState@NavPanePinnedFolderOptionBase@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180271BF8 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<unsigned long>(__int64 a1, char *a2, _DWORD *a3)
{
  char v3; // bl
  unsigned int v6; // edi
  ULONG v8; // eax
  ULONG v9; // ecx
  const char *v10; // [rsp+28h] [rbp-30h]
  ULONG v11; // [rsp+30h] [rbp-28h] BYREF
  ULONG v12; // [rsp+34h] [rbp-24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v11 = 4;
  v3 = 0;
  *a2 = 0;
  v12 = 0;
  v6 = NtQueryWnfStateData(&WNF_SHEL_FILE_EXPLORER_PINNED_FOLDERS, 0LL, 0LL, &v12, a3, &v11) | 0x10000000;
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -805306333 )
  {
    v8 = v12;
    if ( v12 )
    {
      v9 = v11;
      if ( v11 != 4 )
      {
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x271,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
          (const char *)0x8000FFFFLL,
          (int)"Inconsistent state data size in wnf_query",
          v10);
        v9 = v11;
        *a3 = 0;
        v8 = v12;
      }
      if ( v8 )
      {
        if ( v9 == 4 )
          v3 = 1;
      }
    }
    *a2 = v3;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CC,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v6);
    return v6;
  }
}
