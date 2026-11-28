/*
 * XREFs of ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802CB488
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802CAFF4 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180271848 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x1802CC7C8 (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
        NamespaceRestrictionHelper *this,
        struct _GUID *a2,
        HKEY a3,
        HKEY a4,
        enum NamespaceRestrictionAccessOptions *a5)
{
  int v8; // ebx
  __int64 v9; // rdx
  int v11; // eax
  const GUID **v12; // rbx
  __int64 v13; // rcx
  char v14; // [rsp+30h] [rbp-40h] BYREF
  bool v15[7]; // [rsp+31h] [rbp-3Fh] BYREF
  int v16; // [rsp+38h] [rbp-38h] BYREF
  const GUID *v17; // [rsp+40h] [rbp-30h] BYREF
  int v18; // [rsp+48h] [rbp-28h]
  int v19; // [rsp+4Ch] [rbp-24h]
  const GUID *v20; // [rsp+50h] [rbp-20h]
  int v21; // [rsp+58h] [rbp-18h]
  int v22; // [rsp+5Ch] [rbp-14h]
  __int64 v23; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v15[2] = 0;
  v15[3] = 0;
  *(_DWORD *)a5 = 0;
  v15[0] = 0;
  v15[1] = 0;
  v8 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, a2, a3, &v15[2], v15);
  if ( v8 < 0 )
  {
    v9 = 802LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  if ( a4 )
  {
    v8 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, a2, a4, &v15[3], &v15[1]);
    if ( v8 < 0 )
    {
      v9 = 805LL;
      goto LABEL_3;
    }
  }
  if ( v15[0] || v15[1] )
  {
    if ( !v15[2] || (v11 = 2, v15[3]) )
      v11 = 1;
    *(_DWORD *)a5 = v11;
  }
  if ( *(_DWORD *)a5 != 2 )
  {
    v18 = 1;
    v17 = &FOLDERID_ComputerFolder;
    v12 = &v17;
    v19 = 2;
    v20 = &FOLDERID_NetworkFolder;
    v21 = 4;
    v22 = 8;
    while ( v12 != (const GUID **)&v23 )
    {
      if ( _(a2, *v12) )
      {
        v14 = 0;
        v16 = 0;
        if ( (int)wil::wnf_query_nothrow<unsigned long>(v13, &v14, &v16) >= 0
          && v14
          && ((*((_DWORD *)v12 + 3) | *((_DWORD *)v12 + 2)) & v16) != 0
          && (v16 & (_DWORD)v12[1]) != 0 )
        {
          *(_DWORD *)a5 = 2;
        }
        return 0LL;
      }
      v12 += 2;
    }
  }
  return 0LL;
}
