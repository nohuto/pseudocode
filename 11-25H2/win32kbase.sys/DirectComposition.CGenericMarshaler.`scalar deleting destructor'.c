/*
 * XREFs of ??_GCGenericMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGenericPropertyList@DirectComposition@@QEAA@XZ
 *     GreDeleteFastMutex
 */

char ***__fastcall DirectComposition::CGenericMarshaler::`scalar deleting destructor'(char ***Buffer, char a2)
{
  DirectComposition::CGenericPropertyList::~CGenericPropertyList(Buffer + 7);
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}
