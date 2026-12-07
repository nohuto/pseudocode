/*
 * XREFs of TxfIsoReportChangeFilter
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall TxfIsoReportChangeFilter(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  bool result; // al
  __int64 v4; // r8
  int v5; // ecx

  v2 = *(_QWORD *)(a1 + 80);
  result = 0;
  if ( v2 )
  {
    v4 = *(_QWORD *)(v2 + 56);
  }
  else
  {
    v4 = 0LL;
  }
  if ( *(_QWORD *)(a1 + 72) )
  {
    v5 = *(_DWORD *)(a2 + 16);
    if ( v4 == *(_QWORD *)(a2 + 232) )
    {
      return (v5 & 0xA) != 2;
    }
    else if ( (v5 & 2) != 0 )
    {
      return (v5 & 8) == 0;
    }
  }
  return result;
}
