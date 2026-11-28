/*
 * XREFs of GetNumaNodeProcessorMask2 @ 0x1801925C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

BOOL __cdecl GetNumaNodeProcessorMask2(
        USHORT NodeNumber,
        PGROUP_AFFINITY ProcessorMasks,
        USHORT ProcessorMaskCount,
        PUSHORT RequiredMaskCount)
{
  unsigned int v4; // esi
  char *Heap; // rdi
  int v9; // ebx
  NTSTATUS v10; // eax
  char *i; // rdx
  ULONG SystemInformationLength; // [rsp+30h] [rbp-20h] BYREF
  int InputBuffer; // [rsp+34h] [rbp-1Ch] BYREF
  ULONG ReturnLength; // [rsp+38h] [rbp-18h] BYREF
  __int64 SystemInformation; // [rsp+40h] [rbp-10h] BYREF

  v4 = NodeNumber;
  InputBuffer = 0;
  SystemInformation = 0LL;
  ReturnLength = 0;
  SystemInformationLength = 0;
  Heap = 0LL;
  v9 = NtQuerySystemInformation(SystemNumaProcessorMap, &SystemInformation, 8u, &ReturnLength);
  if ( v9 >= 0 )
  {
    if ( v4 > (unsigned int)SystemInformation )
    {
      v9 = -1073741811;
LABEL_22:
      BaseSetLastNTError(v9);
      return v9 >= 0;
    }
    while ( 1 )
    {
      InputBuffer = 6;
      v10 = NtQuerySystemInformationEx(
              SystemLogicalProcessorAndGroupInformation,
              &InputBuffer,
              4u,
              Heap,
              SystemInformationLength,
              &SystemInformationLength);
      v9 = v10;
      if ( v10 >= 0 )
        break;
      if ( v10 != -1073741820 )
        goto LABEL_19;
      if ( Heap )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, SystemInformationLength);
      if ( !Heap )
      {
        v9 = -1073741670;
        goto LABEL_22;
      }
    }
    for ( i = Heap; ; i += *((unsigned int *)i + 1) )
    {
      if ( i >= &Heap[SystemInformationLength] )
      {
        *RequiredMaskCount = 0;
        goto LABEL_18;
      }
      if ( *((_DWORD *)i + 2) == v4 )
        break;
    }
    *RequiredMaskCount = *((_WORD *)i + 15);
    if ( ProcessorMaskCount < *((_WORD *)i + 15) )
    {
      v9 = -1073741789;
      goto LABEL_19;
    }
    memcpy_0(ProcessorMasks, i + 32, 16LL * *((unsigned __int16 *)i + 15));
LABEL_18:
    v9 = 0;
LABEL_19:
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  if ( v9 < 0 )
    goto LABEL_22;
  return v9 >= 0;
}
