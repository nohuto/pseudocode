/*
 * XREFs of SetThreadStackGuarantee @ 0x1800F19F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall SetThreadStackGuarantee(PULONG StackSizeInBytes)
{
  struct _TEB *v2; // rbx
  ULONG_PTR v3; // rcx
  char *v4; // rsi
  __int64 v5; // rdi
  ULONG_PTR GuaranteedStackBytes; // rdx
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  char *StackLimit; // rax
  char *v10; // rax
  char *DeallocationStack; // rax
  NTSTATUS v12; // eax
  NTSTATUS v14; // ecx
  int v15; // [rsp+20h] [rbp-10h] BYREF
  ULONG_PTR RegionSize; // [rsp+30h] [rbp+0h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp+8h] BYREF

  RegionSize = 0LL;
  v2 = NtCurrentTeb();
  if ( !v2->LockCount )
  {
    v3 = *StackSizeInBytes;
    v4 = 0LL;
    v5 = (unsigned int)PageSize;
    RegionSize = v3;
    GuaranteedStackBytes = v2->GuaranteedStackBytes;
    *StackSizeInBytes = GuaranteedStackBytes;
    if ( !v3 || v3 <= GuaranteedStackBytes )
      return 1;
    v7 = ~(v5 - 1);
    v8 = v7 & (v3 + 2 * v5 - 1);
    if ( v8 >= v3 )
    {
      RegionSize = v7 & (v3 + 2 * v5 - 1);
      if ( v8 < 3 * v5 )
      {
        v8 = 3 * v5;
        RegionSize = 3 * v5;
      }
      StackLimit = (char *)v2->NtTib.StackLimit;
      if ( (unsigned __int64)StackLimit > v8 )
      {
        v10 = &StackLimit[-v8];
        BaseAddress = v10;
        if ( v10 > v2->DeallocationStack )
        {
          if ( v10 )
            goto LABEL_12;
        }
      }
      DeallocationStack = (char *)v2->DeallocationStack;
      if ( v8 < ((unsigned __int64)&v15 & v7) - (unsigned __int64)DeallocationStack )
      {
        BaseAddress = &DeallocationStack[v5];
        v4 = &DeallocationStack[v5 + v8];
LABEL_12:
        v12 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 0x104u);
        if ( v12 >= 0 )
        {
          v2->GuaranteedStackBytes = RegionSize - v5;
          if ( v4 )
            v2->NtTib.StackLimit = v4;
          return 1;
        }
        v14 = v12;
        goto LABEL_17;
      }
    }
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v14 = -1073741637;
LABEL_17:
  BaseSetLastNTError(v14);
  return 0;
}
