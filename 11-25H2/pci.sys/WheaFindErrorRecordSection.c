/*
 * XREFs of WheaFindErrorRecordSection
 * Callers:
 *     PciWheaRecoverErrorSource
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall WheaFindErrorRecordSection(
        PWHEA_ERROR_RECORD Record,
        const GUID *SectionType,
        PWHEA_ERROR_RECORD_SECTION_DESCRIPTOR *SectionDescriptor,
        PVOID *SectionData)
{
  NTSTATUS v4; // ebx
  int SectionCount; // eax
  _WHEA_ERROR_RECORD_SECTION_DESCRIPTOR *v9; // rsi
  unsigned int v10; // ebp
  __int64 SectionOffset; // rdx

  v4 = 0;
  if ( !Record )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !SectionDescriptor )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Record->Header.Signature != 1380274243 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Record->Header.Revision.AsUSHORT != 528 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Record->Header.SignatureEnd != -1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  SectionCount = Record->Header.SectionCount;
  if ( !(_WORD)SectionCount || Record->Header.Length < 72 * SectionCount + 128 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = Record->SectionDescriptor;
  v10 = 0;
  do
  {
    if ( RtlCompareMemory(&v9->SectionType, &PCI_RECOVERY_SECTION_GUID, 0x10uLL) == 16 )
    {
      break;
    }
    ++v9;
    ++v10;
  }
  while ( v10 < Record->Header.SectionCount );
  if ( v10 >= Record->Header.SectionCount )
  {
    return STATUS_NOT_FOUND;
  }
  SectionOffset = v9->SectionOffset;
  if ( (unsigned int)(SectionOffset + v9->SectionLength) > Record->Header.Length )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *SectionDescriptor = v9;
  if ( SectionData )
  {
    *SectionData = (char *)Record + SectionOffset;
  }
  return v4;
}
