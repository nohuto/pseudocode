/*
 * XREFs of ??1NdisPoll@@QEAA@XZ
 * Callers:
 *     ??_GNdisPoll@@QEAAPEAXI@Z
 * Callees:
 *     ??1ExecutionContextLibrary@@QEAA@XZ
 *     _guard_dispatch_icall
 */

void __fastcall NdisPoll::~NdisPoll(void (**this)(void))
{
  if ( this[20] )
  {
    this[2]();
  }
  ExecutionContextLibrary::~ExecutionContextLibrary((ExecutionContextLibrary *)this);
}
