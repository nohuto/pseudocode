/*
 * XREFs of GetNumaNodeProcessorMask2 @ 0x180191420
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

BOOL __cdecl GetNumaNodeProcessorMask2(
        USHORT NodeNumber,
        PGROUP_AFFINITY ProcessorMasks,
        USHORT ProcessorMaskCount,
        PUSHORT RequiredMaskCount)
{
  unsigned int v5; // edi
  int v8; // ebx
  unsigned int v9; // esi
  char *Heap; // rdi
  NTSTATUS v11; // eax
  char *i; // rdx
  USHORT v13; // ax
  ULONG SystemInformationLength; // [rsp+30h] [rbp-20h] BYREF
  int InputBuffer; // [rsp+34h] [rbp-1Ch] BYREF
  ULONG ReturnLength; // [rsp+38h] [rbp-18h] BYREF
  __int64 SystemInformation; // [rsp+40h] [rbp-10h] BYREF

  v5 = NodeNumber;
  InputBuffer = 0;
  SystemInformation = 0LL;
  ReturnLength = 0;
  SystemInformationLength = 0;
  v8 = NtQuerySystemInformation(SystemNumaProcessorMap, &SystemInformation, 8u, &ReturnLength);
  if ( v8 < 0 )
    goto LABEL_23;
  v9 = v5;
  if ( v5 > (unsigned int)SystemInformation )
  {
    v8 = -1073741811;
LABEL_23:
    BaseSetLastNTError(v8);
    return v8 >= 0;
  }
  Heap = 0LL;
  while ( 1 )
  {
    InputBuffer = 6;
    v11 = NtQuerySystemInformationEx(
            SystemLogicalProcessorAndGroupInformation,
            &InputBuffer,
            4u,
            Heap,
            SystemInformationLength,
            &SystemInformationLength);
    v8 = v11;
    if ( v11 >= 0 )
      break;
    if ( v11 != -1073741820 )
      goto LABEL_20;
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, SystemInformationLength);
    if ( !Heap )
    {
      v8 = -1073741670;
      goto LABEL_23;
    }
  }
  for ( i = Heap; ; i += *((unsigned int *)i + 1) )
  {
    if ( i >= &Heap[SystemInformationLength] )
    {
      *RequiredMaskCount = 0;
      goto LABEL_19;
    }
    if ( *((_DWORD *)i + 2) == v9 )
      break;
  }
  v13 = *((_WORD *)i + 15);
  *RequiredMaskCount = v13;
  if ( ProcessorMaskCount < v13 )
  {
    v8 = -1073741789;
    goto LABEL_20;
  }
  memcpy_0(ProcessorMasks, i + 32, 16LL * *((unsigned __int16 *)i + 15));
LABEL_19:
  v8 = 0;
LABEL_20:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v8 < 0 )
    goto LABEL_23;
  return v8 >= 0;
}
