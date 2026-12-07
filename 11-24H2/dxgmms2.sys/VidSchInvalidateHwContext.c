/*
 * XREFs of VidSchInvalidateHwContext
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0dp_EtwWriteTransfer
 *     VidSchMarkDeviceAsError
 */

__int64 __fastcall VidSchInvalidateHwContext(__int64 a1, char a2)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 v6; // r15
  __int64 v7; // rdi
  _QWORD *v8; // rbp
  __int64 v9; // rax
  _BYTE *v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  _BYTE *v13; // rcx
  __int64 v14; // r8
  char v15; // al
  _BYTE *v16; // rax
  int v17; // eax
  __int64 v18; // r8
  char IsLimitExhausted; // al
  __int64 v20; // rdx
  unsigned __int64 v21; // r8
  __int64 v22; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 16);
  v6 = *(_QWORD *)(v2 + 32);
  VidSchMarkDeviceAsError((struct _VIDSCH_DEVICE *)v2, 7, 0LL);
  v7 = *(_QWORD *)(v3 + 1784);
  if ( v7 && (a2 & 1) == 0 )
  {
    v8 = *(_QWORD **)(v2 + 40);
    v9 = v8[1];
    if ( v9 )
    {
      v10 = (_BYTE *)(v7 + 2821);
      *(_QWORD *)(v7 + 2808) = *(_QWORD *)(v9 + 56);
      v11 = v8[331];
      if ( !v11 )
      {
        goto LABEL_12;
      }
      v12 = 15LL;
      v13 = (_BYTE *)(v7 + 2821);
      v14 = v11 - (_QWORD)v10;
      do
      {
        if ( v12 == -2147483631 )
        {
          break;
        }
        v15 = v13[v14];
        if ( !v15 )
        {
          break;
        }
        *v13++ = v15;
        --v12;
      }
      while ( v12 );
      v16 = v13 - 1;
      if ( v12 )
      {
        v16 = v13;
      }
      *v16 = 0;
      if ( !v12 )
      {
LABEL_12:
        *v10 = 0;
      }
      *(_DWORD *)(v7 + 2836) = *(_DWORD *)(a1 + 88);
    }
    if ( !*(_BYTE *)(*(_QWORD *)(v2 + 40) + 2632LL) )
    {
      v17 = *(_DWORD *)(v2 + 48);
      if ( (v17 & 8) == 0 && (v17 & 1) == 0 )
      {
        TdrHistoryUpdate((__int64)(v8 + 5), v7);
        LOBYTE(v18) = 1;
        IsLimitExhausted = TdrHistoryIsLimitExhausted((__int64)(v8 + 5), v7, v18);
        *(_BYTE *)(v7 + 2820) = IsLimitExhausted;
        if ( IsLimitExhausted )
        {
          v20 = v8[328];
          v21 = (unsigned __int64)*(unsigned int *)(v6 + 4) >> 5;
          v22 = *(_DWORD *)(v6 + 4) & 0x1F;
          *(_DWORD *)(v20 + 4 * v21) |= 1 << (*(_BYTE *)(v6 + 4) & 0x1F);
          if ( (byte_140082241 & 1) != 0 )
          {
            McTemplateK0dp_EtwWriteTransfer(v22, v20, v21, *(_DWORD *)(v6 + 4), *(_QWORD *)(v7 + 2808));
          }
        }
      }
    }
  }
  return 0LL;
}
