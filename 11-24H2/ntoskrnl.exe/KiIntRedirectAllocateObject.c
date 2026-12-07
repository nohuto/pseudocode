/*
 * XREFs of KiIntRedirectAllocateObject
 * Callers:
 *     KiIntRedirectConnnect
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall KiIntRedirectAllocateObject(__int64 a1, _QWORD *a2)
{
  _WORD *Pool2; // rax
  unsigned int v5; // r8d

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'RIeK');
  v5 = 0;
  if ( Pool2 )
  {
    Pool2[4] = *(_WORD *)(a1 + 32);
    *(_QWORD *)Pool2 = *(_QWORD *)(a1 + 24);
    *((_BYTE *)Pool2 + 16) = 0;
  }
  else
  {
    v5 = -1073741670;
  }
  *a2 = Pool2;
  return v5;
}
