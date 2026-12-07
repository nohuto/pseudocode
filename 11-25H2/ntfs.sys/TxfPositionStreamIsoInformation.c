/*
 * XREFs of TxfPositionStreamIsoInformation
 * Callers:
 *     TxfInitializeStreamIsoInfo
 * Callees:
 *     NtfsCollateNames
 */

__int64 __fastcall TxfPositionStreamIsoInformation(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned int a4,
        _DWORD *a5)
{
  unsigned int v5; // ebx
  int v7; // esi
  __int64 v8; // rdi
  int v12; // eax
  bool v13; // zf
  unsigned int v14; // eax
  __int64 result; // rax

  v5 = 0;
  v7 = 0;
  LODWORD(v8) = 0;
  while ( v7 != a4 )
  {
    v8 = (a4 + v7) >> 1;
    v12 = NtfsCollateNames(
            *(_QWORD *)(*(_QWORD *)(a1 + 96) + 784LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 96) + 780LL),
            a3,
            (unsigned __int16 *)(a2 + 40 * v8),
            0,
            1);
    if ( !v12 )
    {
      v5 = 1;
      break;
    }
    v13 = v12 == -1;
    v14 = (a4 + v7) >> 1;
    if ( !v13 )
    {
      v14 = a4;
      v7 = v8 + 1;
    }
    a4 = v14;
    if ( !v13 )
    {
      LODWORD(v8) = v8 + 1;
    }
  }
  result = v5;
  *a5 = v8;
  return result;
}
