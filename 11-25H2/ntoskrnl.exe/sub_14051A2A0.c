/*
 * XREFs of sub_14051A2A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_no_overrides
 *     KeExitRetpoline
 *     KeReleaseSpinLockFromDpcLevel
 *     KxAcquireSpinLock
 *     memset_0
 */

__int64 __fastcall sub_14051A2A0(__int64 a1, __int64 a2)
{
  unsigned int *v3; // rdi
  __int64 result; // rax
  ULONG_PTR *v5; // rbx
  ULONG_PTR v6; // rcx

  KeExitRetpoline(a1, a2);
  KxAcquireSpinLock(&KiHardwareTriggerLock);
  KeReleaseSpinLockFromDpcLevel(&KiHardwareTriggerLock);
  v3 = *(unsigned int **)(a1 + 32);
  result = *v3;
  if ( (_DWORD)result )
  {
    result = (unsigned int)(result - 1);
    *v3 = result;
    if ( !(_DWORD)result )
    {
      memset_0(v3 + 2, 0, 0x40uLL);
      v5 = (ULONG_PTR *)*((_QWORD *)v3 + 9);
      guard_check_icall_no_overrides(v5[3]);
      result = ((__int64 (__fastcall *)(ULONG_PTR *, ULONG_PTR, ULONG_PTR, ULONG_PTR))v5[3])(v5, v5[4], v5[5], v5[6]);
    }
  }
  v6 = *((_QWORD *)v3 + 4);
  if ( v6 )
  {
    guard_check_icall_no_overrides(v6);
    return (*((__int64 (__fastcall **)(unsigned int *, _QWORD, _QWORD, _QWORD))v3 + 4))(
             v3 + 2,
             *((_QWORD *)v3 + 5),
             *((_QWORD *)v3 + 6),
             *((_QWORD *)v3 + 7));
  }
  return result;
}
