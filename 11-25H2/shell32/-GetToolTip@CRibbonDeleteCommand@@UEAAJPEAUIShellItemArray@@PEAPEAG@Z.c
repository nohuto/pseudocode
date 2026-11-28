/*
 * XREFs of ?GetToolTip@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800B0DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B2248 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::GetToolTip(
        CRibbonDeleteCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  int v6; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v3 = -2147418113;
  v4 = *((_DWORD *)this + 3);
  if ( !v4 || (unsigned int)(v4 - 1) <= 1 )
    return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(g_hinst, v6, a3);
  return v3;
}
