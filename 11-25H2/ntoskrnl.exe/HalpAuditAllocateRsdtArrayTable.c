/*
 * XREFs of HalpAuditAllocateRsdtArrayTable
 * Callers:
 *     HalpAuditEnumerateRsdts
 *     HalpAuditEnumerateRsdtsInRange
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall HalpAuditAllocateRsdtArrayTable(_DWORD **a1)
{
  unsigned int v1; // ebx
  int v3; // edi
  _DWORD *Pool2; // rax
  _DWORD *v5; // rsi
  _DWORD *v6; // rdi

  v1 = 0;
  if ( *a1 )
  {
    v3 = 2 * **a1;
  }
  else
  {
    v3 = 4;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(32 * v3 + 8), 'AlaH');
  v5 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = v3;
    v6 = *a1;
    if ( *a1 )
    {
      Pool2[1] = v6[1];
      memmove(Pool2 + 2, v6 + 2, 32LL * (unsigned int)v6[1]);
      ExFreePoolWithTag(v6, 0);
    }
    else
    {
      Pool2[1] = 0;
    }
    *a1 = v5;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v1;
}
