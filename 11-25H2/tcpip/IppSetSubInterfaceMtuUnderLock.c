/*
 * XREFs of IppSetSubInterfaceMtuUnderLock @ 0x14010FFA0
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1400D4DA0 (IpFlcUpdateSubInterface.c)
 *     IppCreateSubInterface @ 0x14010FBC4 (IppCreateSubInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppSetSubInterfaceMtuUnderLock(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 88) )
    a2 = *(_DWORD *)(a1 + 88);
  result = *(unsigned int *)(*(_QWORD *)(a1 + 8) + 372LL);
  if ( (_DWORD)result && a2 > (unsigned int)result )
    a2 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 372LL);
  *(_DWORD *)(a1 + 92) = a2;
  return result;
}
