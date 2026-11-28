/*
 * XREFs of TxfGetRequiredAbortReservation @ 0x140265BE0
 * Callers:
 *     TxfTransWriteLogArray @ 0x1401D8DDC (TxfTransWriteLogArray.c)
 *     TxfTransDoNextUndo @ 0x140263F24 (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfGetRequiredAbortReservation(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  *a2 = 0LL;
  result = *(unsigned int *)(a1 + 4);
  switch ( (_DWORD)result )
  {
    case 3:
      *a2 = 68LL;
      break;
    case 9:
      result = *(_QWORD *)(a1 + 120);
      v3 = *(_QWORD *)(a1 + 136);
      if ( result > v3 )
      {
        if ( v3 )
        {
          result -= v3;
LABEL_13:
          *a2 = result;
          return result;
        }
LABEL_10:
        *a2 = 1024LL;
      }
      break;
    case 6:
      result = *(unsigned int *)(a1 + 120);
      if ( (result & 2) != 0 )
      {
        result = *(unsigned int *)(a1 + 160);
        goto LABEL_13;
      }
      break;
    case 0xF:
      goto LABEL_10;
  }
  return result;
}
