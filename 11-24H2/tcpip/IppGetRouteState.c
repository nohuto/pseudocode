/*
 * XREFs of IppGetRouteState @ 0x14000FD50
 * Callers:
 *     IppIsRouteDead @ 0x1400115D0 (IppIsRouteDead.c)
 * Callees:
 *     IppUpdateRouteDgdState @ 0x1400AB430 (IppUpdateRouteDgdState.c)
 */

__int64 __fastcall IppGetRouteState(__int64 a1)
{
  unsigned int *v1; // rbx
  __int64 v2; // r9
  unsigned __int64 v3; // r8

  v1 = (unsigned int *)(a1 + 132);
  v2 = *(_QWORD *)(**(_QWORD **)(a1 + 56) + 40LL);
  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_BYTE *)(v2 + 19744) && *v1 == 1 )
  {
    if ( (unsigned int)(v3 - *(_DWORD *)(a1 + 136)) >= *(_DWORD *)(v2 + 19752) )
      IppUpdateRouteDgdState(a1, 2, 0, 0, 0);
  }
  else if ( *v1 == 2 && (unsigned int)(v3 - *(_DWORD *)(a1 + 136)) >= *(_DWORD *)(v2 + 19748) )
  {
    IppUpdateRouteDgdState(a1, 1, 0, 0, 1);
  }
  return *v1;
}
