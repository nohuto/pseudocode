/*
 * XREFs of ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x180020D30
 * Callers:
 *     ?Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z @ 0x180051460 (-Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180051B50 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x180051E30 (-Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z @ 0x180052320 (-Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@GridWorkspaceWorker@@UEAAJPEAG_KPEA_N@Z @ 0x18011B480 (-Validate@GridWorkspaceWorker@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall FailValidation(const unsigned __int16 *a1, unsigned __int16 *a2, unsigned __int64 a3, bool *a4)
{
  int v4; // eax
  int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0;
  v4 = StringCchCatW(a2, a3, a1);
  v5 = 0;
  if ( v4 != -2147024774 )
    v5 = v4;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7C,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v5,
    v7);
  return (unsigned int)v5;
}
