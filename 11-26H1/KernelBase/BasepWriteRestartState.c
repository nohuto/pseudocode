/*
 * XREFs of BasepWriteRestartState @ 0x1801194C4
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     WriteFile @ 0x180026120 (WriteFile.c)
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     GetOverlappedResult @ 0x1800BB400 (GetOverlappedResult.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall BasepWriteRestartState(HANDLE hFile, _OWORD *lpBuffer, int a3, unsigned int a4)
{
  SIZE_T v4; // rsi
  unsigned int OverlappedResult; // ebx
  DWORD v9; // r14d
  _OWORD *v10; // rdi
  NTSTATUS v11; // ecx
  _OWORD *Heap; // rax
  _OWORD *v13; // rdx
  DWORD NumberOfBytesTransferred; // [rsp+34h] [rbp-64h] BYREF
  PVOID v16; // [rsp+38h] [rbp-60h]
  struct _OVERLAPPED Overlapped; // [rsp+40h] [rbp-58h] BYREF

  v4 = a4;
  OverlappedResult = 0;
  memset(&Overlapped, 0, 24);
  v9 = 0;
  NumberOfBytesTransferred = 0;
  v10 = 0LL;
  v16 = 0LL;
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( Overlapped.hEvent )
  {
    if ( a3 )
    {
      if ( (unsigned int)v4 < 0x38 )
      {
        v11 = -1073741811;
LABEL_5:
        BaseSetLastNTError(v11);
        goto LABEL_16;
      }
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v4);
      v10 = Heap;
      v16 = Heap;
      if ( !Heap )
      {
        v11 = -1073741801;
        goto LABEL_5;
      }
      memset_0(Heap, 0, v4);
      *v10 = *lpBuffer;
      v10[1] = lpBuffer[1];
      v10[2] = lpBuffer[2];
      *((_QWORD *)v10 + 6) = *((_QWORD *)lpBuffer + 6);
      v13 = v10;
    }
    else
    {
      LODWORD(v4) = 56;
      v13 = lpBuffer;
    }
    OverlappedResult = WriteFile(hFile, v13, v4, 0LL, &Overlapped);
    if ( OverlappedResult || NtCurrentTeb()->LastErrorValue == 997 )
    {
      OverlappedResult = GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesTransferred, 1);
      v9 = NumberOfBytesTransferred;
    }
    if ( OverlappedResult && v9 != (_DWORD)v4 )
      OverlappedResult = 0;
  }
LABEL_16:
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
  return OverlappedResult;
}
