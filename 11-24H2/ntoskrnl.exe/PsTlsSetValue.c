/*
 * XREFs of PsTlsSetValue
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     KeLeaveGuardedRegion
 *     RtlpFlsSetValueSlot
 */

__int64 __fastcall PsTlsSetValue(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  struct _KTHREAD *v4; // rax
  _QWORD *Pool2; // rax
  unsigned int v6; // edi
  unsigned int v7; // ebx

  CurrentThread = KeGetCurrentThread();
  if ( (*(_DWORD *)&CurrentThread[1].UserAffinityPrimaryGroup & 3) != 0 )
  {
    return (unsigned int)-1073741749;
  }
  v4 = KeGetCurrentThread();
  --v4->SpecialApcDisable;
  if ( (unsigned int)(a1 - 1) > 0xEE )
  {
    v7 = -1073741811;
    goto LABEL_7;
  }
  Pool2 = *(_QWORD **)&CurrentThread[1].UserAffinityPrimaryGroup;
  v6 = a1 + 16;
  if ( !Pool2 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'kSLF');
    if ( !Pool2 )
    {
      v7 = -1073741801;
      goto LABEL_7;
    }
    Pool2[4] = 0LL;
    *(_OWORD *)Pool2 = 0LL;
    *((_OWORD *)Pool2 + 1) = 0LL;
    *(_QWORD *)&CurrentThread[1].UserAffinityPrimaryGroup = Pool2;
  }
  v7 = RtlpFlsSetValueSlot(a1, (__int64)Pool2, v6, a2);
LABEL_7:
  KeLeaveGuardedRegion();
  return v7;
}
