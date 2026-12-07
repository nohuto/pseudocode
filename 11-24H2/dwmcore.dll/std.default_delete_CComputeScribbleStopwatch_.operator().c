/*
 * XREFs of ??R?$default_delete@VCComputeScribbleStopwatch@@@std@@QEBAXPEAVCComputeScribbleStopwatch@@@Z
 * Callers:
 *     ??1?$out_param_t@V?$unique_ptr@VCComputeScribbleStopwatch@@U?$default_delete@VCComputeScribbleStopwatch@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCComputeScribbleStopwatch@@U?$default_delete@VCComputeScribbleStopwatch@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??1CComputeScribbleStopwatch@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<CComputeScribbleStopwatch>::operator()(__int64 a1, CComputeScribbleStopwatch *a2)
{
  if ( a2 )
  {
    CComputeScribbleStopwatch::~CComputeScribbleStopwatch(a2);
    operator delete(a2);
  }
}
