/*
 * XREFs of ?RestrictionAppliesToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@PEA_N2@Z @ 0x1802BDFC4
 * Callers:
 *     ?KeyShouldAllowAccessToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802BCD38 (-KeyShouldAllowAccessToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@1PEAW4NamespaceRes.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AB458 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToDrive(
        NamespaceRestrictionHelper *this,
        const WCHAR *a2,
        HKEY a3,
        bool *a4,
        bool *a5)
{
  bool *v5; // rsi
  LSTATUS DWORD; // eax
  unsigned __int32 v8; // ebx
  bool v9; // zf
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF
  int v13; // [rsp+34h] [rbp+Ch]

  v13 = HIDWORD(this);
  v5 = a5;
  v12 = 0;
  *a4 = 0;
  *v5 = 0;
  DWORD = SHRegGetDWORD(a3, 0LL, a2, &v12);
  v8 = DWORD;
  if ( DWORD >= 0 )
  {
    v9 = v12 == 0;
    *v5 = 1;
    *a4 = !v9;
    return 0LL;
  }
  if ( DWORD == -2147024894 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x30F,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)DWORD);
  return v8;
}
