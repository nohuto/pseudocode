/*
 * XREFs of BasepGetNextSparseRange @ 0x180100B74
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     BasepInitializeNtCopyChunkContexts @ 0x1801009FC (BasepInitializeNtCopyChunkContexts.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BasepGetNextSparseRange(__int64 a1, unsigned int a2, __int64 a3, __int64 *a4, _DWORD *a5)
{
  unsigned int v5; // r14d
  ULONG_PTR v7; // rbx
  unsigned int v9; // r15d
  unsigned int v10; // esi
  _DWORD *v11; // r10
  __int64 v12; // rcx
  __int64 v13; // r12
  void *v14; // rdi
  HANDLE EventA; // rax
  int Status; // eax
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int v22; // eax
  unsigned int v23; // eax
  __int64 result; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-60h] BYREF
  _QWORD InputBuffer[2]; // [rsp+68h] [rbp-50h] BYREF

  v5 = *(_DWORD *)(a1 + 20);
  LODWORD(v7) = *(_DWORD *)(a1 + 16);
  v9 = *(_DWORD *)(a1 + 24);
  v10 = 1;
  v11 = a5;
  v12 = *a4;
  *a4 = 0LL;
  v13 = a2;
  *a5 = 0;
  if ( v5 != (_DWORD)v7 )
  {
    v14 = 0LL;
    if ( (_DWORD)v7 )
    {
LABEL_17:
      v17 = v13;
      v18 = *(_QWORD *)(a1 + 16LL * v5 + 40);
      v19 = *(_QWORD *)(a1 + 16 * (v5 + 2LL));
      if ( v18 <= v13 )
      {
        *a4 = v19;
        ++v5;
        *v11 = v18;
      }
      else
      {
        v20 = v13 * v9;
        *a4 = v20 + v19;
        if ( v13 >= v18 - v20 )
          LODWORD(v13) = v18 - v20;
        v21 = v17 + v20;
        *v11 = v13;
        v22 = v5 + 1;
        if ( v21 < v18 )
          v22 = v5;
        v5 = v22;
        v23 = v9 + 1;
        v9 = 0;
        if ( v21 < v18 )
          v9 = v23;
      }
LABEL_26:
      if ( !v14 )
        goto LABEL_28;
LABEL_27:
      CloseHandle(v14);
      goto LABEL_28;
    }
  }
  InputBuffer[0] = 0LL;
  IoStatusBlock = 0LL;
  if ( (_DWORD)v7 )
    v12 = *(_QWORD *)(16 * (v5 - 1 + 2LL) + a1) + *(_QWORD *)(a1 + 16LL * (v5 - 1) + 40);
  InputBuffer[0] = v12;
  InputBuffer[1] = a3 - v12;
  if ( v12 < a3 )
  {
    EventA = CreateEventA(0LL, 1, 0, 0LL);
    v14 = EventA;
    if ( !EventA )
    {
      v10 = 0;
      BaseSetLastNTError(-1073741801);
      goto LABEL_28;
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
      Status = NtWaitForSingleObject(v14, 1u, 0LL);
      if ( Status < 0 )
      {
LABEL_13:
        if ( Status != -1073741789 && Status != -2147483643 )
        {
          BaseSetLastNTError(Status);
          v10 = 0;
          goto LABEL_27;
        }
LABEL_16:
        v5 = 0;
        v11 = a5;
        v9 = 0;
        v7 = IoStatusBlock.Information >> 4;
        if ( !(unsigned int)(IoStatusBlock.Information >> 4) )
          goto LABEL_26;
        goto LABEL_17;
      }
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
      goto LABEL_16;
    goto LABEL_13;
  }
  LODWORD(v7) = 0;
  v5 = 0;
  v9 = 0;
LABEL_28:
  *(_DWORD *)(a1 + 20) = v5;
  result = v10;
  *(_DWORD *)(a1 + 24) = v9;
  *(_DWORD *)(a1 + 16) = v7;
  return result;
}
