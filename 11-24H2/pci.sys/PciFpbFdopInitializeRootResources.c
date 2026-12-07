/*
 * XREFs of PciFpbFdopInitializeRootResources
 * Callers:
 *     PciFpbFdoInitializeNode
 * Callees:
 *     memset
 *     PciFpbAddBusNumberRangeToRoot
 *     PciFpbInitializeResourceDescriptor
 */

__int64 __fastcall PciFpbFdopInitializeRootResources(_QWORD *a1)
{
  __int64 result; // rax

  result = *((unsigned int *)a1 + 48);
  if ( (result & 2) != 0 )
  {
    memset(a1 + 7, 0, 0x58uLL);
    a1[7] = a1;
    KeInitializeEvent((PRKEVENT)(a1 + 8), SynchronizationEvent, 1u);
    PciFpbInitializeResourceDescriptor(1, (__int64)(a1 + 11));
    return PciFpbAddBusNumberRangeToRoot(
             a1,
             (unsigned int)(unsigned __int8)*(_DWORD *)(*a1 + 292LL) + 1,
             (unsigned __int8)*(_DWORD *)(*a1 + 296LL));
  }
  return result;
}
