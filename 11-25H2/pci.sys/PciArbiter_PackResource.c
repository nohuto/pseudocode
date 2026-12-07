/*
 * XREFs of PciArbiter_PackResource
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciArbiter_PackResource(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r10
  _WORD *v5; // r9
  __int16 v6; // ax
  __int16 v7; // dx
  _WORD *v8; // rax
  char v9; // dl

  v3 = *(_BYTE *)(a1 + 1);
  if ( v3 == 3 )
  {
    v5 = (_WORD *)(a1 + 4);
    v6 = *(_WORD *)(a1 + 4);
    if ( (v6 & 0x40) != 0 && (v6 & 4) == 0 )
    {
      goto LABEL_11;
    }
    goto LABEL_6;
  }
  if ( v3 == 7 )
  {
LABEL_6:
    v5 = (_WORD *)(a1 + 4);
    v7 = *(_WORD *)(a1 + 4);
    if ( (v7 & 0x44) == 0x44 )
    {
      goto LABEL_11;
    }
    goto LABEL_9;
  }
  v5 = (_WORD *)(a1 + 4);
  v7 = *(_WORD *)(a1 + 4);
LABEL_9:
  v8 = v5;
  if ( v3 != 1 || (v7 & 0x80u) == 0 )
  {
    goto LABEL_12;
  }
LABEL_11:
  v9 = 0;
  v8 = v5;
  if ( *(_DWORD *)(a1 + 8) )
  {
LABEL_12:
    v9 = *(_BYTE *)(a1 + 1);
  }
  *(_BYTE *)a3 = v9;
  *(_WORD *)(a3 + 2) = *v8;
  *(_BYTE *)(a3 + 1) = *(_BYTE *)(a1 + 2);
  *(_QWORD *)(a3 + 4) = a2;
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(a1 + 8);
  return 0LL;
}
