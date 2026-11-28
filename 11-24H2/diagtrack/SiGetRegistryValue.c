/*
 * XREFs of SiGetRegistryValue @ 0x18034DA5C
 * Callers:
 *     SiGetBootDeviceNameFromRegistry @ 0x18034D56C (SiGetBootDeviceNameFromRegistry.c)
 *     SiIsWinPEBoot @ 0x18034DC0C (SiIsWinPEBoot.c)
 *     SiDisambiguateSystemDevice @ 0x18034E358 (SiDisambiguateSystemDevice.c)
 * Callees:
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     SiOpenRegistryKey @ 0x18034DE00 (SiOpenRegistryKey.c)
 */

__int64 __fastcall SiGetRegistryValue(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4, _QWORD *a5, ULONG *a6)
{
  _QWORD *v6; // r14
  ULONG *v7; // rsi
  _DWORD *Heap; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  NTSTATUS v12; // ebx
  NTSTATUS v13; // eax
  PVOID v14; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG v17; // [rsp+70h] [rbp+30h] BYREF
  int v18; // [rsp+74h] [rbp+34h]
  HANDLE KeyHandle; // [rsp+80h] [rbp+40h] BYREF
  ULONG ResultLength; // [rsp+88h] [rbp+48h] BYREF

  v18 = HIDWORD(a1);
  v6 = a5;
  v7 = a6;
  Heap = 0LL;
  v17 = 0;
  ResultLength = 0;
  *a5 = 0LL;
  *v7 = 0;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  if ( !a3 || (v12 = SiOpenRegistryKey(v10, a3, v11, &KeyHandle), v12 >= 0) )
  {
    v13 = NtQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    v12 = v13;
    if ( v13 == -1073741789 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
      if ( !Heap )
        goto LABEL_7;
      v12 = NtQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Heap, ResultLength, &v17);
      if ( v12 < 0 )
        goto LABEL_13;
      if ( Heap[1] != 1 )
      {
        v12 = -1073741788;
        goto LABEL_13;
      }
      ResultLength -= 12;
      v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
      *v6 = v14;
      if ( !v14 )
      {
LABEL_7:
        v12 = -1073741670;
        goto LABEL_13;
      }
      memcpy_0(v14, Heap + 3, ResultLength);
      v12 = 0;
      *v7 = ResultLength;
    }
    else if ( v13 >= 0 )
    {
      v12 = -1073741823;
    }
  }
LABEL_13:
  if ( KeyHandle )
    NtClose(KeyHandle);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)v12;
}
