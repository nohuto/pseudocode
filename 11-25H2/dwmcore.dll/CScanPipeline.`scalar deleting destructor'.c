/*
 * XREFs of ??_GCScanPipeline@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CScanPipeline@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void **__fastcall CScanPipeline::`scalar deleting destructor'(void **this, char a2)
{
  CScanPipeline::~CScanPipeline(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
