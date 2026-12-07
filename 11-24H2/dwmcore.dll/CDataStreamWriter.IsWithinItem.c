/*
 * XREFs of ?IsWithinItem@CDataStreamWriter@@IEAA_NXZ
 * Callers:
 *     ?EndItem@CDataStreamWriter@@QEAAJXZ
 * Callees:
 *     <none>
 */

char __fastcall CDataStreamWriter::IsWithinItem(CDataStreamWriter *this)
{
  char result; // al

  result = 0;
  if ( *((_QWORD *)this + 6) || *((_DWORD *)this + 14) )
  {
    return 1;
  }
  return result;
}
