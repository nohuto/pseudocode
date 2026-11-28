/*
 * XREFs of _ResourceStringAllocCopyExLocalAlloc @ 0x1800B23C0
 * Callers:
 *     ?GetTitle@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800B1E10 (-GetTitle@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800B2030 (SHFormatResMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B2248 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ResourceStringAllocCopyExLocalAlloc(__int64 a1, SIZE_T a2, _QWORD *a3)
{
  HLOCAL v4; // rcx
  __int64 result; // rax

  v4 = LocalAlloc(0, a2);
  result = 0LL;
  if ( !v4 )
    return 2147942414LL;
  *a3 = v4;
  return result;
}
