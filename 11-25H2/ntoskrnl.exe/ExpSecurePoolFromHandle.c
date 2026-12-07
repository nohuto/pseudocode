/*
 * XREFs of ExpSecurePoolFromHandle
 * Callers:
 *     ExAllocatePool3
 *     ExFreePool2
 *     ExSecurePoolUpdate
 *     ExSecurePoolValidate
 * Callees:
 *     ExpPoolContextHeaderFromHandle
 */

_DWORD *__fastcall ExpSecurePoolFromHandle(__int64 a1)
{
  _DWORD *v1; // rax
  __int64 v2; // rdx

  v1 = ExpPoolContextHeaderFromHandle(a1, 0LL);
  if ( v1 && v1[1] == 2 )
  {
    return v1;
  }
  return (_DWORD *)v2;
}
