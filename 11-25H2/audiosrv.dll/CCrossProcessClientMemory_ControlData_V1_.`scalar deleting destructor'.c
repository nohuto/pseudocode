/*
 * XREFs of ??_G?$CCrossProcessClientMemory@UControlData_V1@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCrossProcessClientMemory@UControlData_V1@@@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCrossProcessBaseMemory *__fastcall CCrossProcessClientMemory<ControlData_V1>::`scalar deleting destructor'(
        CCrossProcessBaseMemory *a1,
        char a2)
{
  CCrossProcessClientMemory<ControlData_V1>::~CCrossProcessClientMemory<ControlData_V1>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  }
  return a1;
}
