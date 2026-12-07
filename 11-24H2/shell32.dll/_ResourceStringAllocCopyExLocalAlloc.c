/*
 * XREFs of _ResourceStringAllocCopyExLocalAlloc
 * Callers:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?GetTitle@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     SHFormatResMessageArgAlloc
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
  {
    return 2147942414LL;
  }
  *a3 = v4;
  return result;
}
