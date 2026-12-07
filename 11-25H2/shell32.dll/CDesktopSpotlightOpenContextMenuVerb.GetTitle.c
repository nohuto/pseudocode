/*
 * XREFs of ?GetTitle@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDesktopSpotlightOpenContextMenuVerb::GetTitle(
        CDesktopSpotlightOpenContextMenuVerb *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         0xCBA1u,
         (__int64)a3,
         (__int64 (__fastcall *)(__int64, SIZE_T, char **))ResourceStringAllocCopyExCoAlloc,
         v6,
         (char *)a3);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      138LL,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)(unsigned int)v3);
  }
  return v4;
}
