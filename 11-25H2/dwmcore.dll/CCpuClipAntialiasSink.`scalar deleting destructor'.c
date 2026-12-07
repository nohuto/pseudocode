/*
 * XREFs of ??_GCCpuClipAntialiasSink@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCpuClipAntialiasSink@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCpuClipAntialiasSink *__fastcall CCpuClipAntialiasSink::`scalar deleting destructor'(
        CCpuClipAntialiasSink *this,
        char a2)
{
  CCpuClipAntialiasSink::~CCpuClipAntialiasSink(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
