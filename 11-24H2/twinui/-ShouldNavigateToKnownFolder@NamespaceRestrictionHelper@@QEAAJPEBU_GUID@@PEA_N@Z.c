/*
 * XREFs of ?ShouldNavigateToKnownFolder@NamespaceRestrictionHelper@@QEAAJPEBU_GUID@@PEA_N@Z @ 0x180294ED4
 * Callers:
 *     ?GetFileExplorerPolicyTelemetryData@@YAAEBUFileExplorerPolicyTelemetryData@@XZ @ 0x18028DDC4 (-GetFileExplorerPolicyTelemetryData@@YAAEBUFileExplorerPolicyTelemetryData@@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x180294DF4 (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@W4NamespaceRestricti.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldNavigateToKnownFolder(
        NamespaceRestrictionHelper *this,
        const struct _GUID *a2,
        bool *a3)
{
  int ShouldAllowAccessToKnownFolder; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(this, a2, (int)a3, a3);
  v4 = ShouldAllowAccessToKnownFolder;
  if ( ShouldAllowAccessToKnownFolder >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x196,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)ShouldAllowAccessToKnownFolder);
  return v4;
}
