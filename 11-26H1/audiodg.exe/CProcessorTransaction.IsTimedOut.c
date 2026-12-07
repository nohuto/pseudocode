/*
 * XREFs of ?IsTimedOut@CProcessorTransaction@@QEAA_NXZ
 * Callers:
 *     ?BeginGraphChanges@CAudioProcessor2@@UEAAJPEA_K@Z
 *     ?BeginGraphChanges@CAudioProcessor@@UEAAJPEA_K@Z
 * Callees:
 *     <none>
 */

bool __fastcall CProcessorTransaction::IsTimedOut(CProcessorTransaction *this)
{
  return GetTickCount64() > *((_QWORD *)this + 1);
}
