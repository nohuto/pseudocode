/*
 * XREFs of ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x18029091C
 * Callers:
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x180293EB4 (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@W4NamespaceRestricti.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802BC064 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1800D48AC (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x180293230 (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
        NamespaceRestrictionHelper *this,
        const struct _GUID *a2,
        HKEY a3,
        HKEY a4,
        enum NamespaceRestrictionAccessOptions *a5)
{
  enum NamespaceRestrictionAccessOptions *v5; // rdi
  int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v13; // eax
  const GUID **v14; // rbx
  __int64 v15; // rax
  bool v16; // [rsp+30h] [rbp-30h] BYREF
  bool v17; // [rsp+31h] [rbp-2Fh] BYREF
  bool v18; // [rsp+32h] [rbp-2Eh] BYREF
  char v19; // [rsp+33h] [rbp-2Dh] BYREF
  int v20; // [rsp+34h] [rbp-2Ch] BYREF
  const GUID *v21; // [rsp+38h] [rbp-28h] BYREF
  int v22; // [rsp+40h] [rbp-20h]
  int v23; // [rsp+44h] [rbp-1Ch]
  const GUID *v24; // [rsp+48h] [rbp-18h]
  int v25; // [rsp+50h] [rbp-10h]
  int v26; // [rsp+54h] [rbp-Ch]
  char v27; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v5 = a5;
  v17 = 0;
  v18 = 0;
  *(_DWORD *)a5 = 0;
  LOBYTE(a5) = 0;
  v16 = 0;
  v9 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, a2, a3, &v17, (bool *)&a5);
  if ( v9 < 0 )
  {
    v11 = 802LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  if ( a4 )
  {
    v9 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, a2, a4, &v18, &v16);
    if ( v9 < 0 )
    {
      v11 = 805LL;
      goto LABEL_3;
    }
  }
  if ( (_BYTE)a5 || v16 )
  {
    if ( !v17 || (v13 = 2, v18) )
      v13 = 1;
    *(_DWORD *)v5 = v13;
  }
  if ( *(_DWORD *)v5 != 2 )
  {
    v22 = 1;
    v21 = &FOLDERID_ComputerFolder;
    v14 = &v21;
    v23 = 2;
    v24 = &FOLDERID_NetworkFolder;
    v25 = 4;
    v26 = 8;
    while ( v14 != (const GUID **)&v27 )
    {
      v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&(*v14)->Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&(*v14)->Data1 )
        v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)(*v14)->Data4;
      if ( !v15 )
      {
        v19 = 0;
        v20 = 0;
        if ( (int)wil::wnf_query_nothrow<unsigned long>(&WNF_SHEL_FILE_EXPLORER_PINNED_FOLDERS, &v19, &v20, v10) >= 0
          && v19
          && ((*((_DWORD *)v14 + 3) | *((_DWORD *)v14 + 2)) & v20) != 0
          && (v20 & (_DWORD)v14[1]) != 0 )
        {
          *(_DWORD *)v5 = 2;
        }
        return 0LL;
      }
      v14 += 2;
    }
  }
  return 0LL;
}
