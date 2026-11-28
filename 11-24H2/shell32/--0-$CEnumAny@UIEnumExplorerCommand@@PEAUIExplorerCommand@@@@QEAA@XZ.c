/*
 * XREFs of ??0?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@QEAA@XZ @ 0x1802338EC
 * Callers:
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x18039E0C0 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::CEnumAny<IEnumExplorerCommand,IExplorerCommand *>(
        __int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = &CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 8) = 1;
  return result;
}
