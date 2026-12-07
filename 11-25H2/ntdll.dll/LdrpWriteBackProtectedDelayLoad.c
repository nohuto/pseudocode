/*
 * XREFs of LdrpWriteBackProtectedDelayLoad
 * Callers:
 *     LdrpHandleProtectedDelayload
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrpLogInternal
 *     LdrpUnsuppressAddressTakenIat
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     ZwProtectVirtualMemory
 */

void __fastcall LdrpWriteBackProtectedDelayLoad(__int64 a1, char *a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  ULONG_PTR v6; // rsi
  unsigned int v8; // ebx
  char *v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // [rsp+30h] [rbp-48h]
  ULONG_PTR RegionSize; // [rsp+80h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp+10h] BYREF
  ULONG OldProtection; // [rsp+98h] [rbp+20h] BYREF

  v6 = 8LL * a4;
  RegionSize = v6;
  v8 = a4;
  OldProtection = 0;
  BaseAddress = a2;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 144));
  if ( *(_QWORD *)&a2[8 * a5] != *(_QWORD *)(8LL * a5 + a3)
    && ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 4u, &OldProtection) >= 0 )
  {
    if ( v8 )
    {
      v11 = &a2[v6];
      v12 = a3 - (_QWORD)a2;
      do
      {
        v13 = *(_QWORD *)&v11[v12 - 8];
        v11 -= 8;
        --v8;
        if ( v13 )
        {
          *(_QWORD *)v11 = v13;
        }
      }
      while ( v8 );
    }
    ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 2u, &OldProtection);
    if ( (unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(v15, v14, v16) )
    {
      v17 = LdrpUnsuppressAddressTakenIat(
              *(char **)(a1 + 48),
              (int)a2 - *(_DWORD *)(a1 + 48),
              (unsigned int)a2 + 8 * a4 - *(_DWORD *)(a1 + 48) - 8);
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrdload.c",
        850LL,
        "LdrpWriteBackProtectedDelayLoad",
        0,
        "LdrpWriteBackProtectedDelayLoad:Unable to unsuppress the export suppressed functions that is imported in the DLL"
        " based at 0x%p.Status = 0x%x\n",
        *(_QWORD *)(a1 + 48),
        v17);
    }
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 144));
}
