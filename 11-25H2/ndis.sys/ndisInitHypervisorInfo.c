/*
 * XREFs of ndisInitHypervisorInfo
 * Callers:
 *     NdisGetHypervisorInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisInitHypervisorInfo(PNDIS_HYPERVISOR_INFO a1)
{
  __int64 result; // rax

  a1->Flags = 0;
  a1->PartitionType = NdisHypervisorPartitionTypeUnknown;
  a1->Header = (NDIS_OBJECT_HEADER)786816;
  _RAX = 1LL;
  __asm { cpuid }
  if ( (int)_RCX < 0 )
  {
    a1->Flags = 1;
    _RAX = 1073741825LL;
    __asm { cpuid }
    if ( (_DWORD)result == 824407624 )
    {
      _RAX = 1073741827LL;
      __asm { cpuid }
      result = 2 - (unsigned int)((__PAIR64__(_RBX, _RAX) & 0x100000000000LL) != 0);
      a1->PartitionType = result;
    }
  }
  return result;
}
