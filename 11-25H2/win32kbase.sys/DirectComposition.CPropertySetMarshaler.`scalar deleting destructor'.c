/*
 * XREFs of ??_GCPropertySetMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAA@XZ
 *     GreDeleteFastMutex
 */

char *__fastcall DirectComposition::CPropertySetMarshaler::`scalar deleting destructor'(char *Buffer, char a2)
{
  PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::~PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>((__int64)(Buffer + 72));
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex(Buffer);
  }
  return Buffer;
}
