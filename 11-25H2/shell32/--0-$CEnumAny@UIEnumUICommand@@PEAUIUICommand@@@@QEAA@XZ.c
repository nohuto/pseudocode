/*
 * XREFs of ??0?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@QEAA@XZ @ 0x1802304D4
 * Callers:
 *     LegacyEnumTasks @ 0x1802227C0 (LegacyEnumTasks.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumAny<IEnumUICommand,IUICommand *>::CEnumAny<IEnumUICommand,IUICommand *>(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = &CEnumAny<IEnumUICommand,IUICommand *>::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 8) = 1;
  return result;
}
