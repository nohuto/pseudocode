/*
 * XREFs of BasepGetNextSparseRange @ 0x1800FD590
 * Callers:
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 *     BasepInitializeNtCopyChunkContexts @ 0x1800FD418 (BasepInitializeNtCopyChunkContexts.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventA @ 0x1800670C0 (CreateEventA.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall BasepGetNextSparseRange(__int64 a1, unsigned int a2, __int64 a3, __int64 *a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  void *v6; // r14
  ULONG_PTR v7; // rdi
  unsigned int v9; // r15d
  _DWORD *v11; // r11
  unsigned int v12; // ebp
  __int64 v13; // rcx
  __int64 v14; // r12
  HANDLE EventA; // rax
  int Status; // eax
  unsigned int v17; // r10d
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int v23; // eax
  __int64 result; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-60h] BYREF
  _QWORD InputBuffer[2]; // [rsp+68h] [rbp-50h] BYREF

  v5 = *(_DWORD *)(a1 + 20);
  v6 = 0LL;
  LODWORD(v7) = *(_DWORD *)(a1 + 16);
  v9 = *(_DWORD *)(a1 + 24);
  v11 = a5;
  v12 = 1;
  v13 = *a4;
  *a4 = 0LL;
  v14 = a2;
  *a5 = 0;
  if ( v5 == (_DWORD)v7 || !(_DWORD)v7 )
  {
    InputBuffer[0] = 0LL;
    IoStatusBlock = 0LL;
    if ( (_DWORD)v7 )
      v13 = *(_QWORD *)(a1 + 16LL * (v5 - 1) + 40) + *(_QWORD *)(a1 + 16 * (v5 - 1 + 2LL));
    InputBuffer[0] = v13;
    InputBuffer[1] = a3 - v13;
    if ( v13 >= a3 )
    {
      LODWORD(v7) = 0;
      v5 = 0;
      v9 = 0;
      goto LABEL_29;
    }
    EventA = CreateEventA(0LL, 1, 0, 0LL);
    v6 = EventA;
    if ( !EventA )
    {
      v12 = 0;
      BaseSetLastNTError(-1073741801);
      goto LABEL_29;
    }
    Status = NtFsControlFile(
               *(HANDLE *)(a1 + 8),
               EventA,
               0LL,
               0LL,
               &IoStatusBlock,
               0x940CFu,
               InputBuffer,
               0x10u,
               (PVOID)(a1 + 32),
               0x1000u);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(v6, 1u, 0LL);
      if ( Status < 0 )
        goto LABEL_13;
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
LABEL_16:
      v5 = 0;
      v11 = a5;
      v7 = IoStatusBlock.Information >> 4;
      v9 = 0;
      goto LABEL_17;
    }
LABEL_13:
    if ( Status != -1073741789 && Status != -2147483643 )
    {
      BaseSetLastNTError(Status);
      v12 = 0;
LABEL_28:
      CloseHandle(v6);
      goto LABEL_29;
    }
    goto LABEL_16;
  }
LABEL_17:
  v17 = v5;
  if ( (_DWORD)v7 )
  {
    v18 = v14;
    v19 = *(_QWORD *)(a1 + 16LL * v5 + 40);
    v20 = *(_QWORD *)(a1 + 16 * (v5 + 2LL));
    if ( v19 <= v14 )
    {
      *a4 = v20;
      ++v5;
      *v11 = v19;
    }
    else
    {
      v21 = v14 * v9;
      *a4 = v21 + v20;
      if ( v14 >= v19 - v21 )
        LODWORD(v14) = v19 - v21;
      v22 = v18 + v21;
      *v11 = v14;
      ++v5;
      v23 = v9 + 1;
      if ( v22 < v19 )
        v5 = v17;
      v9 = 0;
      if ( v22 < v19 )
        v9 = v23;
    }
  }
  if ( v6 )
    goto LABEL_28;
LABEL_29:
  *(_DWORD *)(a1 + 20) = v5;
  result = v12;
  *(_DWORD *)(a1 + 24) = v9;
  *(_DWORD *)(a1 + 16) = v7;
  return result;
}
