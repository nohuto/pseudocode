/*
 * XREFs of ?bIsProcessLocalSystem@@YAHXZ
 * Callers:
 *     ?UmpdSecurityGateNoUmpdObj@@YA_NXZ
 *     NtGdiSetPUMPDOBJ
 * Callees:
 *     ?bIsProcessLocalSystem@@YAHPEAU_EPROCESS@@@Z
 */

__int64 __fastcall bIsProcessLocalSystem(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _EPROCESS *CurrentProcess; // rax

  CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(a1, a2, a3, a4);
  return bIsProcessLocalSystem(CurrentProcess);
}
