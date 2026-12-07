/*
 * XREFs of ??0?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@QEAA@XZ
 * Callers:
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z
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
