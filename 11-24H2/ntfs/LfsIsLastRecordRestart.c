/*
 * XREFs of LfsIsLastRecordRestart @ 0x140128134
 * Callers:
 *     LfsFindLastLsn @ 0x140126390 (LfsFindLastLsn.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1401F7080 (LfsPinOrMapData.c)
 */

bool __fastcall LfsIsLastRecordRestart(__int64 a1, __int64 a2, __int64 a3)
{
  bool v5; // di
  unsigned __int64 v6; // rdx
  unsigned int v7; // ecx
  __int64 v8; // rbx
  unsigned __int64 v9; // rdx
  char v11; // [rsp+90h] [rbp+8h] BYREF
  __int64 v12; // [rsp+98h] [rbp+10h] BYREF
  char v13; // [rsp+A0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+A8h] [rbp+20h] BYREF

  v12 = a2;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 32) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v7 = *(_DWORD *)(a1 + 40);
  v8 = (unsigned int)v6 & (v7 - 1);
  v9 = -v7 & v6;
  if ( v9 == a3 )
  {
    if ( (unsigned int)v8 >= *(_DWORD *)(a1 + 80) && (unsigned int)v8 + *(unsigned __int16 *)(a1 + 96) <= v7 )
      return *(_DWORD *)(v8 + a2 + 32) == 2;
  }
  else
  {
    v11 = 0;
    Bcb = 0LL;
    if ( (int)LfsPinOrMapData(a1, v9, v7, 0LL, 1, 1, &v11, &v12, &Bcb, &v13) >= 0
      && !v11
      && (unsigned int)v8 >= *(_DWORD *)(a1 + 80)
      && (unsigned int)v8 + *(unsigned __int16 *)(a1 + 96) <= *(_DWORD *)(a1 + 40) )
    {
      v5 = *(_DWORD *)(v12 + (unsigned int)v8 + 32) == 2;
    }
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  return v5;
}
