/*
 * XREFs of ?KeyShouldAllowAccessToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802BBF68
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802BC064 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RestrictionAppliesToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@PEA_N2@Z @ 0x1802BD284 (-RestrictionAppliesToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@PEA_N2@Z.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToDrive(
        NamespaceRestrictionHelper *this,
        const unsigned __int16 *a2,
        HKEY a3,
        HKEY a4,
        enum NamespaceRestrictionAccessOptions *a5)
{
  enum NamespaceRestrictionAccessOptions *v5; // r15
  char v7; // bl
  char v8; // di
  int v10; // eax
  NamespaceRestrictionHelper *v11; // rcx
  unsigned int v12; // esi
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  bool v17; // [rsp+30h] [rbp-10h] BYREF
  bool v18; // [rsp+31h] [rbp-Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  NamespaceRestrictionHelper *v20; // [rsp+70h] [rbp+30h] BYREF

  v20 = this;
  v5 = a5;
  v18 = 0;
  v7 = 0;
  v8 = 0;
  LOBYTE(v20) = 0;
  *(_DWORD *)a5 = 0;
  v17 = 0;
  LOBYTE(a5) = 0;
  v10 = NamespaceRestrictionHelper::RestrictionAppliesToDrive(this, a2, a3, &v18, &v17);
  v12 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x373,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v10);
    return v12;
  }
  if ( a4 )
  {
    v14 = NamespaceRestrictionHelper::RestrictionAppliesToDrive(v11, a2, a4, (bool *)&v20, (bool *)&a5);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x376,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v14);
      return v15;
    }
    v7 = (char)v20;
    v8 = (char)a5;
  }
  if ( v17 || v8 )
  {
    if ( !v18 || (v16 = 2, v7) )
      v16 = 1;
    *(_DWORD *)v5 = v16;
  }
  return 0LL;
}
