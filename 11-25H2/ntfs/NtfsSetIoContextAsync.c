/*
 * XREFs of NtfsSetIoContextAsync @ 0x140025730
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsIssueBypassIo @ 0x140213ED0 (NtfsIssueBypassIo.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsSetIoContextAsync(__int64 a1, __int64 a2, int a3, __int64 a4, struct _KTHREAD *a5, char a6)
{
  struct _KTHREAD *CurrentThread; // r11
  _DWORD *result; // rax

  CurrentThread = a5;
  *(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL) = a5;
  if ( !a6 )
    CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(*(_QWORD *)(a1 + 200) + 48LL) = CurrentThread;
  *(_DWORD *)(*(_QWORD *)(a1 + 200) + 56LL) = a3;
  *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 200) + 72LL) = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL);
  result = *(_DWORD **)(a1 + 200);
  *result |= 4u;
  if ( (*(_DWORD *)(a2 + 512) & 0x400000) != 0 )
  {
    result = *(_DWORD **)(a1 + 200);
    *result |= 0x20u;
  }
  if ( a6 )
  {
    result = *(_DWORD **)(a1 + 200);
    *result |= 0x10000u;
  }
  if ( a4 )
  {
    if ( (*(_DWORD *)(a4 + 4) & 0x10) == 0 )
      **(_DWORD **)(a1 + 200) |= 0x200u;
    if ( (*(_DWORD *)(a4 + 4) & 0x20) == 0 )
      **(_DWORD **)(a1 + 200) |= 0x400u;
    result = (_DWORD *)*(unsigned int *)(a4 + 4);
    if ( ((unsigned __int8)result & 0x40) == 0 )
    {
      result = *(_DWORD **)(a1 + 200);
      *result |= 0x800u;
    }
  }
  return result;
}
