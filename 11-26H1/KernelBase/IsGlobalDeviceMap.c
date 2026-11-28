/*
 * XREFs of IsGlobalDeviceMap @ 0x1800BC2EC
 * Callers:
 *     QueryDosDeviceW @ 0x1800BB9F0 (QueryDosDeviceW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsGlobalDeviceMap(HANDLE Handle, BOOLEAN *a2)
{
  UNICODE_STRING *Heap; // rbx
  NTSTATUS Object; // edi
  __int128 v7; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-40h] BYREF
  SIZE_T Size; // [rsp+98h] [rbp+10h] BYREF

  v7 = 0LL;
  DestinationString = 0LL;
  LODWORD(Size) = 0;
  if ( !a2 )
    return 3221225485LL;
  Heap = 0LL;
  if ( !Handle )
    return 3221225485LL;
  LODWORD(v7) = 0;
  *((_QWORD *)&v7 + 1) = 0LL;
  LODWORD(Size) = 0;
  Object = NtQueryObject(Handle, ObjectNameInformation, &v7, 0, (PULONG)&Size);
  if ( (int)(Object + 0x80000000) < 0 || Object == -1073741820 )
  {
    Heap = (UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned int)Size);
    if ( Heap )
    {
      Object = NtQueryObject(Handle, ObjectNameInformation, Heap, Size, (PULONG)&Size);
      if ( Object >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, L"\\GLOBAL??");
        *a2 = RtlEqualUnicodeString(&DestinationString, Heap, 0);
        Object = 0;
      }
    }
    else
    {
      Object = -1073741801;
    }
  }
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)Object;
}
