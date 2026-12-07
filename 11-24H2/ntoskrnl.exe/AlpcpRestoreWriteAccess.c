/*
 * XREFs of AlpcpRestoreWriteAccess
 * Callers:
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcViewDestroyProcedure
 * Callees:
 *     __security_check_cookie
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmUnsecureVirtualMemory
 */

void __fastcall AlpcpRestoreWriteAccess(__int64 a1)
{
  __int64 v2; // rdi
  _KPROCESS *Process; // rsi
  _KPROCESS *v4; // rcx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  v2 = *(_QWORD *)(a1 + 16);
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( *(_QWORD *)(a1 + 64) )
  {
    v4 = *(_KPROCESS **)(a1 + 32);
    if ( v4 != Process )
    {
      KeStackAttachProcess(v4, &ApcState);
    }
    MmUnsecureVirtualMemory(*(HANDLE *)(a1 + 64));
    if ( *(_KPROCESS **)(a1 + 32) != Process )
    {
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  *(_DWORD *)(a1 + 72) |= 1u;
  *(_QWORD *)(v2 + 72) = 0LL;
  *(_QWORD *)(v2 + 80) = a1;
}
