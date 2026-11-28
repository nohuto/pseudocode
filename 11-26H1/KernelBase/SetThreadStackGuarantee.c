/*
 * XREFs of SetThreadStackGuarantee @ 0x1800F2080
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall SetThreadStackGuarantee(PULONG StackSizeInBytes)
{
  struct _TEB *v2; // rbx
  ULONG_PTR v3; // rcx
  __int64 v4; // rdi
  ULONG_PTR GuaranteedStackBytes; // rdx
  __int64 v6; // r8
  unsigned __int64 v7; // rdx
  char *StackLimit; // rax
  char *v9; // rax
  char *v10; // rsi
  NTSTATUS v11; // eax
  char *DeallocationStack; // rax
  NTSTATUS v14; // ecx
  ULONG AllocationType; // [rsp+20h] [rbp-10h] BYREF
  ULONG_PTR RegionSize; // [rsp+30h] [rbp+0h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp+8h] BYREF

  RegionSize = 0LL;
  BaseAddress = 0LL;
  v2 = NtCurrentTeb();
  if ( !v2->LockCount )
  {
    v3 = *StackSizeInBytes;
    v4 = (unsigned int)PageSize;
    RegionSize = v3;
    GuaranteedStackBytes = v2->GuaranteedStackBytes;
    *StackSizeInBytes = GuaranteedStackBytes;
    if ( !v3 || v3 <= GuaranteedStackBytes )
      return 1;
    v6 = ~(v4 - 1);
    v7 = v6 & (v3 + 2 * v4 - 1);
    if ( v7 >= v3 )
    {
      RegionSize = v6 & (v3 + 2 * v4 - 1);
      if ( v7 < 3 * v4 )
      {
        v7 = 3 * v4;
        RegionSize = 3 * v4;
      }
      StackLimit = (char *)v2->NtTib.StackLimit;
      if ( (unsigned __int64)StackLimit > v7 )
      {
        v9 = &StackLimit[-v7];
        BaseAddress = v9;
        if ( v9 <= v2->DeallocationStack )
        {
          BaseAddress = 0LL;
        }
        else
        {
          v10 = 0LL;
          if ( v9 )
          {
LABEL_10:
            v11 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 0x104u);
            if ( v11 >= 0 )
            {
              v2->GuaranteedStackBytes = RegionSize - v4;
              if ( v10 )
                v2->NtTib.StackLimit = v10;
              return 1;
            }
            v14 = v11;
            goto LABEL_17;
          }
        }
      }
      DeallocationStack = (char *)v2->DeallocationStack;
      if ( v7 < ((unsigned __int64)&AllocationType & v6) - (unsigned __int64)DeallocationStack )
      {
        BaseAddress = &DeallocationStack[v4];
        v10 = &DeallocationStack[v4 + v7];
        goto LABEL_10;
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
