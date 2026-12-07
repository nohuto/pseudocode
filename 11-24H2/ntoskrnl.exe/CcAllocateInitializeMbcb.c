/*
 * XREFs of CcAllocateInitializeMbcb
 * Callers:
 *     CcSetDirtyInMask
 * Callees:
 *     ExAllocatePoolWithTag
 */

_WORD *CcAllocateInitializeMbcb()
{
  _WORD *result; // rax
  _WORD *v1; // rdx
  _QWORD *v2; // rcx
  _QWORD *v3; // rax

  result = ExAllocatePoolWithTag((POOL_TYPE)1536, 0xC0uLL, 'bMcC');
  v1 = result;
  if ( result )
  {
    *result = 763;
    v2 = result + 8;
    v3 = result + 24;
    v3[1] = v2;
    *v3 = v2;
    *v2 = v3;
    v2[1] = v3;
    *((_DWORD *)v1 + 18) = -1;
    *((_QWORD *)v1 + 5) = -1LL;
    *((_QWORD *)v1 + 11) = v1 + 48;
    return v1;
  }
  return result;
}
