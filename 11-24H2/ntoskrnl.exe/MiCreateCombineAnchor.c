/*
 * XREFs of MiCreateCombineAnchor
 * Callers:
 *     MiConvertPrivateToProto
 *     MiConvertStandbyToProto
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiLocateCombineBlock
 *     MiReferenceCloneProto
 */

__int64 __fastcall MiCreateCombineAnchor(__int64 *a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // esi
  __int64 v4; // rbx
  __int64 v5; // r15
  __int64 v8; // rbp
  __int64 CombineBlock; // rax
  __int64 v10; // rdi
  __int64 v11; // rbx

  v3 = 0;
  v4 = *a1;
  v5 = a1[14];
  v8 = *a1 + 16LL * (*(_DWORD *)(a2 + 8) & 0xF);
  *a3 = 0LL;
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v8 + 104));
  CombineBlock = MiLocateCombineBlock(v4, *(_QWORD *)(a2 + 8), *(_DWORD *)(a2 + 32) & 0x1F, 1, (_QWORD *)(a2 + 24));
  v10 = CombineBlock;
  if ( CombineBlock )
  {
    v11 = *(_QWORD *)((CombineBlock & 0xFFFFFFFFFFFFF000uLL) + 0x10);
    if ( (unsigned int)MiReferenceCloneProto(v5, *(_QWORD *)v11, CombineBlock + 32, 0, 0LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 392));
      v3 = -1073741302;
      *a3 = v10;
    }
    else
    {
      v3 = -1073741670;
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v8 + 104));
  return v3;
}
