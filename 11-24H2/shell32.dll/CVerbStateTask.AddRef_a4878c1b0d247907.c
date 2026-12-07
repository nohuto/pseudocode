/*
 * XREFs of ?AddRef@CVerbStateTask@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@COpenControlPanel@@UEAAKXZ
 */

__int64 __fastcall CVerbStateTask::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 16));
}
