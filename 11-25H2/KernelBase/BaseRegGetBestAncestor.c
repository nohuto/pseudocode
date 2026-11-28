/*
 * XREFs of BaseRegGetBestAncestor @ 0x1800BD0F0
 * Callers:
 *     BaseRegNotifyClassKey @ 0x1800BCE98 (BaseRegNotifyClassKey.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18004BD20 (Wow64NtOpenKey.c)
 *     BaseRegTranslateToUserClassKey @ 0x1800BD250 (BaseRegTranslateToUserClassKey.c)
 *     BaseRegTranslateToMachineClassKey @ 0x1800BD3B0 (BaseRegTranslateToMachineClassKey.c)
 *     wcsrchr_0 @ 0x180126DB8 (wcsrchr_0.c)
 */

__int64 __fastcall BaseRegGetBestAncestor(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  USHORT v7; // bp
  PVOID ProcessHeap; // rcx
  _UNICODE_STRING *Heap; // rax
  _UNICODE_STRING *v11; // rbx
  int v12; // eax
  NTSTATUS inited; // edi
  USHORT v14; // bp
  const wchar_t *Buffer; // rcx
  int v16; // eax
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF

  v7 = **(_WORD **)(a1 + 16) + 362;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  LOWORD(Handle) = 0;
  Heap = (_UNICODE_STRING *)RtlAllocateHeap(ProcessHeap, 0, v7 + 16LL);
  v11 = Heap;
  if ( !Heap )
    return 3221225495LL;
  Heap->MaximumLength = v7;
  Heap->Buffer = &Heap[1].Length;
  if ( (*(_BYTE *)a1 & 1) != 0 )
    v12 = BaseRegTranslateToMachineClassKey(a1, Heap, &Handle);
  else
    v12 = BaseRegTranslateToUserClassKey(a1, Heap, &Handle);
  *(_QWORD *)(a4 + 16) = v11;
  inited = v12;
  if ( v12 >= 0 )
  {
    *(_DWORD *)a4 = 48;
    *(_QWORD *)(a4 + 8) = 0LL;
    *(_DWORD *)(a4 + 24) = 64;
    *(_QWORD *)(a4 + 32) = 0LL;
    *(_QWORD *)(a4 + 40) = 0LL;
    if ( !a2 || !a3 )
    {
      v14 = (unsigned __int16)Handle;
      do
      {
        Buffer = v11->Buffer;
        Handle = 0LL;
        *wcsrchr_0(Buffer, 0x5Cu) = 0;
        inited = RtlInitUnicodeStringEx(v11, v11->Buffer);
        if ( inited < 0 )
          break;
        v16 = Wow64NtOpenKey(&Handle, 0x10u, (__int128 *)a4, 0, 0LL);
        inited = v16;
        if ( v16 >= 0 )
        {
          NtClose(Handle);
          return (unsigned int)inited;
        }
      }
      while ( v16 == -1073741772 && v11->Length > v14 );
    }
  }
  return (unsigned int)inited;
}
