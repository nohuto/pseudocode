/*
 * XREFs of ??_ECManipulationMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CStructDynamicArray@UInjectManipulationArgs@@@@QEAA@XZ
 *     GreDeleteFastMutex
 */

char *__fastcall DirectComposition::CManipulationMarshaler::`vector deleting destructor'(char *Buffer, char a2)
{
  CStructDynamicArray<InjectManipulationArgs>::~CStructDynamicArray<InjectManipulationArgs>((__int64)(Buffer + 128));
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex(Buffer);
  }
  return Buffer;
}
