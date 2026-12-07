/*
 * XREFs of ?GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     GetRealDisplayName
 */

__int64 __fastcall CIncludeInLibraryCommand::GetTitle(
        CIncludeInLibraryCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  struct IShellItem *v3; // rcx
  int v5; // [rsp+20h] [rbp-18h]

  v3 = (struct IShellItem *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    return GetRealDisplayName(v3, a3);
  }
  else
  {
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             0x8714u,
             (__int64)a3,
             (__int64 (__fastcall *)(__int64, SIZE_T, char **))ResourceStringAllocCopyExCoAlloc,
             v5,
             (char *)a3);
  }
}
