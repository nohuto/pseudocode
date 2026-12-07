/*
 * XREFs of ??_ECAtlasedRectsMeshMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAtlasedRectsMeshMarshaler@DirectComposition@@UEAA@XZ
 *     GreDeleteFastMutex
 */

DirectComposition::CAtlasedRectsMeshMarshaler *__fastcall DirectComposition::CAtlasedRectsMeshMarshaler::`vector deleting destructor'(
        DirectComposition::CAtlasedRectsMeshMarshaler *Buffer,
        char a2)
{
  DirectComposition::CAtlasedRectsMeshMarshaler::~CAtlasedRectsMeshMarshaler(Buffer);
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}
