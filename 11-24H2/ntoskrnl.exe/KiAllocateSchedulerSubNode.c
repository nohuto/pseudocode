/*
 * XREFs of KiAllocateSchedulerSubNode
 * Callers:
 *     KiAllocateProcessorNumber
 * Callees:
 *     ExAllocatePool3
 *     KiInitializeSchedulerSubNode
 */

_WORD *__fastcall KiAllocateSchedulerSubNode(_WORD *a1)
{
  _WORD *v2; // rbx
  _WORD *v3; // rax
  _WORD *v4; // rdi
  unsigned __int64 v5; // rcx
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  ExtendedParameters = 0LL;
  *(_BYTE *)&ExtendedParameters.0 = 3;
  *(_QWORD *)&ExtendedParameters.0 |= 0x100uLL;
  v2 = 0LL;
  ExtendedParameters.PreferredNode = (unsigned __int16)a1[1];
  v3 = ExAllocatePool3(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x1180uLL, 'nSiK', &ExtendedParameters, 1u);
  if ( v3 )
  {
    v2 = v3;
    v4 = v3 + 384;
    KiInitializeSchedulerSubNode(v3, a1);
    *((_QWORD *)v2 + 24) = v4;
    v5 = ((unsigned __int64)v4 + 2695) & 0xFFFFFFFFFFFFFFF8uLL;
    *((_BYTE *)v2 + 185) = 8;
    *((_QWORD *)v2 + 25) = v5;
    *((_QWORD *)v2 + 26) = v5 + 512;
  }
  return v2;
}
