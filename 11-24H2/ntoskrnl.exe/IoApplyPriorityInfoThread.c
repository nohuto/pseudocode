/*
 * XREFs of IoApplyPriorityInfoThread
 * Callers:
 *     <none>
 * Callees:
 *     EtwTracePriority
 *     KeSetActualBasePriorityThread
 *     PsSetIoPriorityThread
 */

NTSTATUS __stdcall IoApplyPriorityInfoThread(
        PIO_PRIORITY_INFO InputPriorityInfo,
        PIO_PRIORITY_INFO OutputPriorityInfo,
        PETHREAD Thread)
{
  _IO_PRIORITY_HINT v6; // eax
  unsigned int PagePriority; // r9d
  signed __int32 v8; // eax
  unsigned __int32 v9; // edi
  int v10; // edi
  unsigned int ThreadPriority; // edx
  _IO_PRIORITY_INFO v13; // [rsp+30h] [rbp-18h]

  if ( InputPriorityInfo->ThreadPriority == 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  v6 = (unsigned int)PsSetIoPriorityThread((__int64)Thread, InputPriorityInfo->IoPriority);
  PagePriority = InputPriorityInfo->PagePriority;
  v13.IoPriority = v6;
  if ( PagePriority == -1 )
  {
    v13.PagePriority = -1;
  }
  else
  {
    v8 = *((_DWORD *)&Thread[1].SwapListEntry + 2);
    do
    {
      v9 = v8;
      v8 = _InterlockedCompareExchange(
             (volatile signed __int32 *)&Thread[1].SwapListEntry + 2,
             (PagePriority << 12) | v8 & 0xFFFF8FFF,
             v8);
    }
    while ( v8 != v9 );
    v10 = (v9 >> 12) & 7;
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x2000) != 0 )
    {
      EtwTracePriority((__int64)Thread, 0x533u, v10, PagePriority, 0LL);
    }
    v13.PagePriority = v10;
  }
  ThreadPriority = InputPriorityInfo->ThreadPriority;
  if ( ThreadPriority == -1 )
  {
    v13.ThreadPriority = -1;
  }
  else
  {
    v13.ThreadPriority = Thread->BasePriority;
    KeSetActualBasePriorityThread((ULONG_PTR)Thread, ThreadPriority);
  }
  if ( OutputPriorityInfo )
  {
    v13.Size = 16;
    *OutputPriorityInfo = v13;
  }
  return 0;
}
