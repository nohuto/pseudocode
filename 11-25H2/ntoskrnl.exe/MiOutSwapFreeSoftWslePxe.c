/*
 * XREFs of MiOutSwapFreeSoftWslePxe
 * Callers:
 *     MmOutSwapProcess
 * Callees:
 *     MiLockAndDecrementShareCount
 */

__int64 __fastcall MiOutSwapFreeSoftWslePxe(struct _EPROCESS *a1, __int64 a2)
{
  volatile signed __int64 *p_ActualWslePages; // rbx
  __int64 result; // rax

  p_ActualWslePages = (volatile signed __int64 *)&unk_140E389F8;
  if ( (a1->Vm.Instance.Flags.EntireFlags & 0xF) != 1 )
  {
    p_ActualWslePages = (volatile signed __int64 *)&a1->Vm.Shared.ActualWslePages;
  }
  result = MiLockAndDecrementShareCount(48 * a2 - 0x220000000000LL, 3);
  _InterlockedDecrement64(p_ActualWslePages);
  return result;
}
