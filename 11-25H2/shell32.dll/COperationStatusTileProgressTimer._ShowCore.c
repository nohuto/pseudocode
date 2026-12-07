/*
 * XREFs of ?_ShowCore@COperationStatusTileProgressTimer@@AEAAJW4ShowOptions@1@@Z
 * Callers:
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z
 * Callees:
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ
 */

int __fastcall COperationStatusTileProgressTimer::_ShowCore(COperationStatusTileProgressTimer *a1, int a2)
{
  int result; // eax

  result = -2147418113;
  if ( *((_BYTE *)a1 + 158) )
  {
    if ( a2 == 1 )
    {
      result = COperationStatusTileProgressTimer::_SetCalculatingMessage(a1);
    }
    else
    {
      result = DirectUI::Element::SetContentString(*(_QWORD *)a1, (__int64)a1 + 160);
    }
    if ( result >= 0 )
    {
      *((_BYTE *)a1 + 158) = 0;
    }
  }
  return result;
}
