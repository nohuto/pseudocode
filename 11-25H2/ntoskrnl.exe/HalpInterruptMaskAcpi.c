/*
 * XREFs of HalpInterruptMaskAcpi
 * Callers:
 *     HalpDispatchSystemStateTransition
 * Callees:
 *     HalpInterruptApplyOverrides
 *     HalpInterruptFindLines
 *     HalpInterruptLookupController
 *     HalpInterruptPicLine
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpInterruptMaskAcpi(char a1)
{
  ULONG_PTR *Lines; // rax
  ULONG_PTR v3; // rdx
  __int64 v4; // rcx
  ULONG_PTR *v5; // rcx
  unsigned int v6; // r8d
  __int64 v7; // r9
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  v9 = 0;
  HalpInterruptPicLine(&v10, (unsigned __int16)word_140FC1E6E);
  HalpInterruptApplyOverrides((__int64)&v10, 0LL, 0LL);
  Lines = HalpInterruptFindLines((int *)&v10, (__int64)&v9);
  if ( !Lines )
  {
    return HalpInterruptSetProblemEx(0LL, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x96Cu);
  }
  v3 = Lines[5];
  v4 = 56LL * v9;
  if ( a1 )
  {
    *(_DWORD *)(v4 + v3 + 12) |= 0x10u;
  }
  else
  {
    *(_DWORD *)(v4 + v3 + 12) &= ~0x10u;
  }
  v5 = HalpInterruptLookupController(*((_DWORD *)Lines + 4));
  if ( v5 )
  {
    return HalpInterruptSetLineStateInternal((__int64)v5, (__int64)&v10, *(_QWORD *)(v7 + 40) + 56LL * v6);
  }
  else
  {
    return HalpInterruptSetProblemEx(0LL, 17, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x97Cu);
  }
}
