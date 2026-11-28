/*
 * XREFs of LfsCopyReadLogRecord @ 0x1401F5E04
 * Callers:
 *     LfsReadRestartArea @ 0x14012857C (LfsReadRestartArea.c)
 *     LfsFindLogRecord @ 0x1401F6AC8 (LfsFindLogRecord.c)
 * Callees:
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     LfsPinOrMapData @ 0x1401F7080 (LfsPinOrMapData.c)
 *     LfsNextLogPageOffset @ 0x1402871DC (LfsNextLogPageOffset.c)
 */

void __fastcall LfsCopyReadLogRecord(__int64 a1, __int64 a2, char *a3, _DWORD *a4)
{
  PVOID v8; // r9
  unsigned int v9; // r14d
  unsigned int v10; // r15d
  size_t v11; // rsi
  __int64 v12; // rcx
  int v13; // [rsp+20h] [rbp-88h]
  int v14; // [rsp+28h] [rbp-80h]
  PVOID Bcb; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v16[9]; // [rsp+60h] [rbp-48h] BYREF
  char v17; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+10h] BYREF
  char *v19; // [rsp+C0h] [rbp+18h]

  v8 = 0LL;
  Bcb = 0LL;
  v18 = 0LL;
  v16[0] = *(_QWORD *)a2 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  LODWORD(v16[0]) &= *(_DWORD *)(a1 + 48);
  v9 = *(unsigned __int16 *)(a1 + 96) + (*(_DWORD *)(a1 + 44) & (8 * *(_DWORD *)a2));
  v10 = *(_DWORD *)(a2 + 24);
  while ( 1 )
  {
    v17 = 0;
    v11 = *(_DWORD *)(a1 + 40) - v9;
    if ( v10 <= (unsigned int)v11 )
      v11 = v10;
    v10 -= v11;
    if ( v8 )
    {
      CcUnpinData(v8);
      Bcb = 0LL;
    }
    LOBYTE(v14) = 1;
    LOBYTE(v13) = 0;
    LfsPinOrMapData(a1, v16[0], *(unsigned int *)(a1 + 40), 0LL, v13, v14, &v17, &v18, &Bcb, a4);
    if ( *(_QWORD *)(v18 + 8) < *(_QWORD *)a2 )
    {
      *a4 = 22;
      ExRaiseStatus(-1073741774);
    }
    memmove(a3, (const void *)(v18 + v9), v11);
    if ( !v10 )
      break;
    if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
    {
      v12 = *(_QWORD *)(v18 + 8);
      if ( v12 == *(_QWORD *)(v18 + 32) || *(_QWORD *)a2 > v12 )
      {
        *a4 = 23;
        ExRaiseStatus(-1073741774);
      }
    }
    else if ( (*(_DWORD *)(v18 + 16) & 1) != 0 )
    {
      *a4 = 23;
      ExRaiseStatus(-1073741774);
    }
    LfsNextLogPageOffset(a1, v16[0], v16, &v17);
    v9 = *(_DWORD *)(a1 + 80);
    a3 += v11;
    v19 = a3;
    v8 = Bcb;
  }
  if ( (*(_DWORD *)(v18 + 16) & 1) == 0 || (*(_DWORD *)(a1 + 428) & 8) != 0 && *(_QWORD *)a2 > *(_QWORD *)(v18 + 32) )
  {
    *a4 = 23;
    ExRaiseStatus(-1073741774);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
