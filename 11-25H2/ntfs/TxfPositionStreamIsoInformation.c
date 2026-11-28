/*
 * XREFs of TxfPositionStreamIsoInformation @ 0x140105808
 * Callers:
 *     TxfInitializeStreamIsoInfo @ 0x1401049A4 (TxfInitializeStreamIsoInfo.c)
 * Callees:
 *     NtfsCollateNames @ 0x140146750 (NtfsCollateNames.c)
 */

__int64 __fastcall TxfPositionStreamIsoInformation(__int64 a1, int a2, int a3, unsigned int a4, unsigned int *a5)
{
  unsigned int v5; // ebx
  unsigned int v7; // esi
  unsigned int v8; // edi
  int v12; // eax
  bool v13; // zf
  unsigned int v14; // eax
  __int64 result; // rax
  __int64 v16; // [rsp+28h] [rbp-20h]

  v5 = 0;
  v7 = 0;
  v8 = 0;
  while ( v7 != a4 )
  {
    v8 = (a4 + v7) >> 1;
    LOBYTE(v16) = 1;
    v12 = NtfsCollateNames(
            *(_QWORD *)(*(_QWORD *)(a1 + 96) + 784LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 96) + 780LL),
            a3,
            a2 + 40 * v8,
            0,
            v16);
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
      ++v8;
  }
  result = v5;
  *a5 = v8;
  return result;
}
