/*
 * XREFs of _GetOverlayPackageTypeFromKey
 * Callers:
 *     GetOverlayFilePathUsingChecksum
 * Callees:
 *     memmove
 *     NtQueryValueKey
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     wcslen
 */

__int64 __fastcall GetOverlayPackageTypeFromKey(HANDLE KeyHandle, _DWORD *a2)
{
  int v3; // esi
  size_t v5; // rax
  _DWORD *Heap; // rdi
  NTSTATUS v7; // eax
  int v8; // ebx
  unsigned int v9; // eax
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-28h] BYREF
  ULONG ResultLength; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
  ValueName.Buffer = (wchar_t *)L"Type";
  v5 = 2 * wcslen(L"Type");
  if ( v5 >= 0xFFFE )
  {
    LOWORD(v5) = -4;
  }
  ResultLength = 0;
  ValueName.Length = v5;
  ValueName.MaximumLength = v5 + 2;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x10uLL);
  if ( !Heap )
  {
    return (unsigned int)-1073741670;
  }
  v7 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Heap, 0x10u, &ResultLength);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = Heap[2];
    if ( !v9 )
    {
      v8 = -1073741811;
      goto LABEL_12;
    }
    if ( v9 <= 4 )
    {
      if ( a2 )
      {
        memmove(a2, Heap + 3, v9);
      }
      v3 = Heap[1];
      goto LABEL_12;
    }
    goto LABEL_20;
  }
  if ( v7 == STATUS_BUFFER_OVERFLOW || v7 == STATUS_BUFFER_TOO_SMALL )
  {
LABEL_20:
    v8 = -1073741789;
  }
LABEL_12:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v8 == -1073741772 )
  {
    *a2 = 0;
    return 0;
  }
  else if ( v8 >= 0 && v3 != 4 )
  {
    return (unsigned int)-1073741788;
  }
  return (unsigned int)v8;
}
