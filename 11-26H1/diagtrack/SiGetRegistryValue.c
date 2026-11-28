/*
 * XREFs of SiGetRegistryValue @ 0x18035E93C
 * Callers:
 *     SiGetBootDeviceNameFromRegistry @ 0x18035E428 (SiGetBootDeviceNameFromRegistry.c)
 *     SiIsWinPEBoot @ 0x18035EB00 (SiIsWinPEBoot.c)
 *     SiDisambiguateSystemDevice @ 0x18035F2E8 (SiDisambiguateSystemDevice.c)
 * Callees:
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     SiOpenRegistryKey @ 0x18035ECF8 (SiOpenRegistryKey.c)
 */

__int64 __fastcall SiGetRegistryValue(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4, _QWORD *a5, ULONG *a6)
{
  _QWORD *v6; // r15
  ULONG *v7; // r14
  _DWORD *v8; // rsi
  HANDLE v9; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  NTSTATUS v14; // ebx
  NTSTATUS v15; // eax
  _DWORD *Heap; // rax
  PVOID v17; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG v20; // [rsp+70h] [rbp+30h] BYREF
  int v21; // [rsp+74h] [rbp+34h]
  HANDLE Handle; // [rsp+80h] [rbp+40h] BYREF
  ULONG ResultLength; // [rsp+88h] [rbp+48h] BYREF

  v21 = HIDWORD(a1);
  v6 = a5;
  v7 = a6;
  v8 = 0LL;
  v20 = 0;
  v9 = 0LL;
  ResultLength = 0;
  *a5 = 0LL;
  *v7 = 0;
  DestinationString = 0LL;
  Handle = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  if ( !a3 || (v13 = SiOpenRegistryKey(v11, a3, v12, &Handle), v9 = Handle, v14 = v13, v13 >= 0) )
  {
    v15 = NtQueryValueKey(v9, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    v14 = v15;
    if ( v15 == -1073741789 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
      v8 = Heap;
      if ( !Heap )
        goto LABEL_7;
      v14 = NtQueryValueKey(v9, &DestinationString, KeyValuePartialInformation, Heap, ResultLength, &v20);
      if ( v14 < 0 )
        goto LABEL_13;
      if ( v8[1] != 1 )
      {
        v14 = -1073741788;
        goto LABEL_13;
      }
      ResultLength -= 12;
      v17 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
      *v6 = v17;
      if ( !v17 )
      {
LABEL_7:
        v14 = -1073741670;
        goto LABEL_13;
      }
      memcpy_0(v17, v8 + 3, ResultLength);
      v14 = 0;
      *v7 = ResultLength;
    }
    else if ( v15 >= 0 )
    {
      v14 = -1073741823;
    }
  }
LABEL_13:
  if ( v9 )
    NtClose(v9);
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  return (unsigned int)v14;
}
