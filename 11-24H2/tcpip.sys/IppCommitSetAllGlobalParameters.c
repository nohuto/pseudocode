/*
 * XREFs of IppCommitSetAllGlobalParameters
 * Callers:
 *     IpSetAllGlobalParameters
 * Callees:
 *     IppUpdateGlobalRwParameters
 */

__int64 __fastcall IppCommitSetAllGlobalParameters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  KSPIN_LOCK v6; // rcx
  __int64 v7; // rdx

  result = 0LL;
  v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)(a1 + 32);
  if ( v7 )
  {
    result = IppUpdateGlobalRwParameters(v6, v7, a3, a4);
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
