/*
 * XREFs of ??1ExecutionContextLibrary@@QEAA@XZ
 * Callers:
 *     ??1NdisPoll@@QEAA@XZ
 *     ?ndisCollectHistogramsForIoctl@@YAJW4NDIS_HISTOGRAM_TYPE@@_NPEAEKAEAK@Z
 * Callees:
 *     KLoaderDereferenceModule
 */

void __fastcall ExecutionContextLibrary::~ExecutionContextLibrary(ExecutionContextLibrary *this)
{
  struct KLOADER_MODULE_REFERENCE__ *v1; // rcx

  v1 = (struct KLOADER_MODULE_REFERENCE__ *)*((_QWORD *)this + 19);
  if ( v1 )
  {
    KLoaderDereferenceModule(v1);
  }
}
