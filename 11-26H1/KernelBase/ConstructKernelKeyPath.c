/*
 * XREFs of ConstructKernelKeyPath @ 0x18005CE10
 * Callers:
 *     BaseRegOpenKeyInternal @ 0x18005BFE0 (BaseRegOpenKeyInternal.c)
 *     Wow64NtOpenKey @ 0x18005CCB0 (Wow64NtOpenKey.c)
 *     LocalOpenLocalMachine @ 0x18005D5A0 (LocalOpenLocalMachine.c)
 *     Wow64NtCreateKey @ 0x18005D6F0 (Wow64NtCreateKey.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18005DB10 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegDeleteKeyExInternal @ 0x18006D790 (BaseRegDeleteKeyExInternal.c)
 *     OpenCombinedClassesRoot @ 0x1800D01C8 (OpenCombinedClassesRoot.c)
 *     LocalOpenUsers @ 0x1800E2470 (LocalOpenUsers.c)
 * Callees:
 *     Wow64DetectMachineTypeInternal @ 0x18008B700 (Wow64DetectMachineTypeInternal.c)
 *     Wow64RedirectKeyPathInternal @ 0x18009CAA0 (Wow64RedirectKeyPathInternal.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

__int64 __fastcall ConstructKernelKeyPath(__int16 a1, __int64 a2, int *a3, __int64 a4, bool *a5, _UNICODE_STRING **a6)
{
  NTSTATUS appended; // r15d
  int v8; // eax
  const UNICODE_STRING *v11; // rbp
  _UNICODE_STRING *v12; // r13
  int v13; // ebx
  void *v14; // rcx
  _UNICODE_STRING *Heap; // rax
  _UNICODE_STRING *v17; // rbx
  void *v18; // rcx
  ULONG *Buffer; // rcx
  int v20; // ecx
  int v21; // eax
  __int16 v22; // [rsp+28h] [rbp-40h]
  int KeyInformation; // [rsp+78h] [rbp+10h] BYREF
  ULONG ResultLength; // [rsp+88h] [rbp+20h] BYREF

  appended = 0;
  v8 = 0;
  *(_DWORD *)(a4 + 2) = 0;
  *(_BYTE *)a4 = 0;
  *(_DWORD *)(a4 + 8) = 0;
  v11 = *(const UNICODE_STRING **)(a2 + 16);
  KeyInformation = 0;
  v12 = 0LL;
  if ( v11->Length && (*(_QWORD *)(a2 + 8) == 0LL) != (*v11->Buffer == 92) )
  {
    appended = -1073741765;
    goto LABEL_12;
  }
  v13 = a1 & 0x300;
  if ( v13 == 768 )
    goto LABEL_26;
  v14 = *(void **)(a2 + 8);
  if ( !v14 )
  {
    *a3 = v13;
    goto LABEL_10;
  }
  ResultLength = 0;
  appended = NtQueryKey(v14, KeyHandleTagsInformation, &KeyInformation, 4u, &ResultLength);
  if ( appended >= 0 )
  {
    v8 = KeyInformation & 0xF01;
    KeyInformation = v8;
    if ( v13 || (v13 = v8 & 0x300, v13 != 768) )
    {
      *a3 = v13 | v8 & 0x401;
      if ( (v8 & 0x400) != 0 )
      {
        appended = 0;
LABEL_11:
        *a5 = *a3 != v8;
        goto LABEL_12;
      }
      appended = 0;
LABEL_10:
      if ( v13 == 512 )
      {
        Heap = (_UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x1060uLL);
        v12 = Heap;
        if ( !Heap )
        {
          appended = -1073741801;
          goto LABEL_12;
        }
        *(_DWORD *)&Heap->Length = 135790592;
        Heap->Buffer = &Heap[2].Length;
        v17 = Heap + 1;
        Heap[1].Length = 0;
        Heap[1].MaximumLength = 2072;
        Heap[1].Buffer = (PWCH)&Heap[131].Buffer;
        v18 = *(void **)(a2 + 8);
        if ( v18 )
        {
          ResultLength = 0;
          appended = NtQueryKey(v18, KeyNameInformation, &Heap[2], 0x818u, &ResultLength);
          if ( appended < 0 )
            goto LABEL_21;
          Buffer = (ULONG *)v12->Buffer;
          ResultLength = *Buffer;
          memmove_0(Buffer, Buffer + 1, ResultLength);
          v12->Length = ResultLength;
          appended = RtlAppendUnicodeToString(v12, L"\\");
          if ( appended < 0 )
            goto LABEL_21;
        }
        appended = RtlAppendUnicodeStringToString(v12, v11);
        if ( appended < 0
          || (v22 = Wow64DetectMachineTypeInternal(),
              appended = Wow64RedirectKeyPathInternal(&off_1801A9B60, v12, v17, a4, 512, v22),
              appended < 0) )
        {
LABEL_21:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
          v12 = 0LL;
          goto LABEL_12;
        }
        v20 = *(_DWORD *)(a4 + 8);
        if ( (v20 & 0x300) != 0 )
        {
          v21 = *(_DWORD *)(a4 + 8);
        }
        else
        {
          v21 = v20 | *a3 & 0x300;
          *(_DWORD *)(a4 + 8) = v21;
        }
        *a3 = v21;
        v8 = KeyInformation;
        if ( *(_BYTE *)a4 )
        {
          *(_QWORD *)(a2 + 8) = 0LL;
          *(_QWORD *)(a2 + 16) = v17;
        }
      }
      goto LABEL_11;
    }
LABEL_26:
    appended = -1073741811;
  }
LABEL_12:
  *a6 = v12;
  return (unsigned int)appended;
}
