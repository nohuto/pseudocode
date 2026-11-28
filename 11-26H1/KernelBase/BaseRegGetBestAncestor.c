/*
 * XREFs of BaseRegGetBestAncestor @ 0x1800C00B0
 * Callers:
 *     BaseRegNotifyClassKey @ 0x1800BFE60 (BaseRegNotifyClassKey.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18005CCB0 (Wow64NtOpenKey.c)
 *     BaseRegTranslateToUserClassKey @ 0x1800C0220 (BaseRegTranslateToUserClassKey.c)
 *     BaseRegTranslateToMachineClassKey @ 0x1800C0380 (BaseRegTranslateToMachineClassKey.c)
 *     wcsrchr_0 @ 0x180130888 (wcsrchr_0.c)
 */

__int64 __fastcall BaseRegGetBestAncestor(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rbp
  _UNICODE_STRING *Heap; // rax
  _UNICODE_STRING *v10; // rbx
  int v11; // eax
  NTSTATUS inited; // edi
  USHORT v13; // bp
  const wchar_t *Buffer; // rcx
  int v15; // eax
  HANDLE Handle; // [rsp+70h] [rbp+8h] BYREF

  LOWORD(Handle) = 0;
  v8 = (unsigned __int16)(**(_WORD **)(a1 + 16) + 362);
  Heap = (_UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v8 + 16);
  v10 = Heap;
  if ( !Heap )
    return 3221225495LL;
  Heap->MaximumLength = v8;
  Heap->Buffer = &Heap[1].Length;
  if ( (*(_BYTE *)a1 & 1) != 0 )
    v11 = BaseRegTranslateToMachineClassKey(a1, Heap, &Handle);
  else
    v11 = BaseRegTranslateToUserClassKey(a1, Heap, &Handle);
  *(_QWORD *)(a4 + 16) = v10;
  inited = v11;
  if ( v11 >= 0 )
  {
    *(_DWORD *)a4 = 48;
    *(_QWORD *)(a4 + 8) = 0LL;
    *(_DWORD *)(a4 + 24) = 64;
    *(_QWORD *)(a4 + 32) = 0LL;
    *(_QWORD *)(a4 + 40) = 0LL;
    if ( !a2 || !a3 )
    {
      v13 = (unsigned __int16)Handle;
      do
      {
        Buffer = v10->Buffer;
        Handle = 0LL;
        *wcsrchr_0(Buffer, 0x5Cu) = 0;
        inited = RtlInitUnicodeStringEx(v10, v10->Buffer);
        if ( inited < 0 )
          break;
        v15 = Wow64NtOpenKey(&Handle, 0x10u, (__int128 *)a4, 0, 0LL);
        inited = v15;
        if ( v15 >= 0 )
        {
          NtClose(Handle);
          return (unsigned int)inited;
        }
      }
      while ( v15 == -1073741772 && v10->Length > v13 );
    }
  }
  return (unsigned int)inited;
}
