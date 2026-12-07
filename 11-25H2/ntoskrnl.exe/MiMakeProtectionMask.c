/*
 * XREFs of MiMakeProtectionMask
 * Callers:
 *     MiAllocateVirtualMemory
 *     MiAllocateVirtualMemoryPrepare
 *     MiCommitExistingVad
 *     MiCommitFileBackedSection
 *     MiConvertContiguousMemoryParameters
 *     MiCopyPagesIntoEnclave
 *     MiInitializeCreateSectionPacket
 *     MiInitializePoolCommitPacket
 *     MiLoadDataIntoVsmEnclave
 *     MiMapViewOfSection
 *     MiMapViewOfSectionCommon
 *     MiSetProtectionOnSection
 *     MmMapIoSpaceEx
 *     MmMapMdl
 *     MmProtectMdlSystemAddress
 *     MmProtectPool
 *     MmProtectVirtualMemory
 *     MmSetAddressRangeModifiedEx
 *     MmSetPageProtection
 *     NtProtectVirtualMemory
 *     RtlpHpEnvAllocVA
 * Callees:
 *     <none>
 */

__int64 __fastcall MiMakeProtectionMask(unsigned int a1)
{
  char v1; // dl
  __int64 result; // rax

  if ( a1 >= 0x800 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( (a1 & 0xF) != 0 )
  {
    if ( (a1 & 0xF0) != 0 )
    {
      return 0xFFFFFFFFLL;
    }
    v1 = *((_BYTE *)MmUserProtectionToMask1 + (a1 & 0xF));
  }
  else
  {
    if ( !((unsigned __int8)a1 >> 4) )
    {
      return 0xFFFFFFFFLL;
    }
    v1 = *((_BYTE *)MmUserProtectionToMask2 + ((unsigned __int8)a1 >> 4));
  }
  result = (unsigned int)v1;
  if ( (_DWORD)result == -1 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( (a1 & 0x700) == 0 )
  {
    return result;
  }
  if ( (a1 & 0x100) != 0 )
  {
    if ( (_DWORD)result == 24 || (a1 & 0x600) != 0 )
    {
      return 0xFFFFFFFFLL;
    }
    result = (unsigned int)result | 0x10;
  }
  if ( (a1 & 0x200) != 0 )
  {
    if ( (_DWORD)result != 24 && (a1 & 0x400) == 0 )
    {
      return (unsigned int)result | 8;
    }
    return 0xFFFFFFFFLL;
  }
  if ( (a1 & 0x400) != 0 )
  {
    if ( (_DWORD)result != 24 && (result & 2) == 0 )
    {
      return (unsigned int)result | 0x18;
    }
    return 0xFFFFFFFFLL;
  }
  return result;
}
