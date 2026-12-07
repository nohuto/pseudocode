/*
 * XREFs of EngFileWrite
 * Callers:
 *     <none>
 * Callees:
 *     _CtxDoFileIo
 */

NTSTATUS __fastcall EngFileWrite(_FILE_OBJECT *a1, void *a2, ULONG a3, ULONG *a4)
{
  NTSTATUS result; // eax
  ULONG v7; // ecx

  result = CtxDoFileIo((__int64)a1, a1, a2, a3);
  v7 = 0;
  if ( result >= 0 )
  {
    v7 = a3;
  }
  *a4 = v7;
  return result;
}
