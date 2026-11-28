/*
 * XREFs of ?GetTitle@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180451930
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CDiscImageMountVerb::GetTitle(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int v4; // [rsp+20h] [rbp-18h]

  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           0x7AF0u,
           (__int64)a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v4,
           (char *)a3);
}
