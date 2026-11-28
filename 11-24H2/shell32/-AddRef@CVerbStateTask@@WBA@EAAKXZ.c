/*
 * XREFs of ?AddRef@CVerbStateTask@@WBA@EAAKXZ @ 0x18024A920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVerbStateTask::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 16));
}
