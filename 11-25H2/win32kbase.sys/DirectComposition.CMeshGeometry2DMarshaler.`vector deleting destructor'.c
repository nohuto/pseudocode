/*
 * XREFs of ??_ECMeshGeometry2DMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMeshGeometry2DMarshaler@DirectComposition@@UEAA@XZ
 *     GreDeleteFastMutex
 */

DirectComposition::CMeshGeometry2DMarshaler *__fastcall DirectComposition::CMeshGeometry2DMarshaler::`vector deleting destructor'(
        DirectComposition::CMeshGeometry2DMarshaler *Buffer,
        char a2)
{
  DirectComposition::CMeshGeometry2DMarshaler::~CMeshGeometry2DMarshaler(Buffer);
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}
