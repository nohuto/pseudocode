/*
 * XREFs of EfsSetStreamEncryptionStatus @ 0x14012D340
 * Callers:
 *     EfsSetEncrypt @ 0x14012D1DC (EfsSetEncrypt.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EfsReadEfsData @ 0x14014F224 (EfsReadEfsData.c)
 *     FreeContextDataBlock @ 0x140283464 (FreeContextDataBlock.c)
 */

__int64 __fastcall EfsSetStreamEncryptionStatus(__int64 a1, char a2, int a3, int a4, _QWORD *a5)
{
  unsigned int v5; // edi
  unsigned int v6; // ebx
  __int64 v8; // rcx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v6 = *(_DWORD *)(a1 + 8) & 0xF77FFFFF;
  v9 = 0;
  v10 = 0;
  if ( (a2 & 2) == 0 )
  {
    EfspTraceLogAssert(a1, 6, 2331, -1073741808);
    return 3221225488LL;
  }
  if ( v6 == 3 )
  {
    if ( (a2 & 1) == 0 )
      goto LABEL_8;
    return 0LL;
  }
  if ( v6 == 4 && (a2 & 1) == 0 )
    return 0LL;
LABEL_8:
  EfsReadEfsData(a3, a4, (__int64)&v9, (__int64)&v10);
  if ( v10 == 0x10000 )
  {
    if ( v6 == 4 )
    {
      if ( *a5 )
        FreeContextDataBlock(a5);
    }
    return 0LL;
  }
  if ( v10 == 512 || v10 == 4096 )
  {
    v5 = -1073741808;
    EfspTraceLogAssert(v8, 6, 2390, -1073741808);
  }
  return v5;
}
