/*
 * XREFs of TxfGenericCCORCTableMatchColumns @ 0x14028DE70
 * Callers:
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1401ECDA0 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfRedoAddTxfFileId @ 0x1401EF0F0 (TxfRedoAddTxfFileId.c)
 *     TxfRedoCreateNewFile @ 0x14028EBCC (TxfRedoCreateNewFile.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfGenericCCORCTableMatchColumns(__int64 a1, unsigned int a2, unsigned __int16 a3, unsigned __int16 a4)
{
  int v4; // r10d
  unsigned int v6; // r11d
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // r10d
  int v10; // ebx
  char v11; // r11
  unsigned __int16 *v12; // rdx
  unsigned int v13; // r9d
  __int64 v14; // r8
  int v15; // eax

  v4 = *(_DWORD *)(a1 + 8) - 1;
  v6 = 0;
  while ( v4 >= (int)v6 )
  {
    v7 = v6 + (int)(v4 - v6) / 2;
    v8 = 12 * (int)v7;
    if ( *(_DWORD *)(v8 + *(_QWORD *)a1) >= a2 )
    {
      if ( *(_DWORD *)(v8 + *(_QWORD *)a1) <= a2 )
        goto LABEL_8;
      v4 = v7 - 1;
    }
    else
    {
      v6 = v7 + 1;
    }
  }
  v7 = v6;
LABEL_8:
  v9 = 8;
  v10 = a4 | ((a3 << 8) - (a4 << 8));
  v11 = 0;
  v12 = (unsigned __int16 *)(*(_QWORD *)a1 + 12 * v7 + 4);
  v13 = 0;
  v14 = 4LL;
  do
  {
    v15 = *v12;
    if ( (_WORD)v15 == 1 )
    {
      if ( !v11 )
      {
        if ( v13 )
          goto LABEL_19;
        v11 = 1;
        goto LABEL_17;
      }
LABEL_18:
      v13 |= v9;
      goto LABEL_19;
    }
    if ( (_WORD)v15 && (v10 & v15) == v15 )
    {
      if ( v11 )
      {
        v11 = 0;
LABEL_17:
        v13 = v9;
        goto LABEL_19;
      }
      goto LABEL_18;
    }
LABEL_19:
    v9 >>= 1;
    ++v12;
    --v14;
  }
  while ( v14 );
  return v13;
}
