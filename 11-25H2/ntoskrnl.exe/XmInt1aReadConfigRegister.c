/*
 * XREFs of XmInt1aReadConfigRegister
 * Callers:
 *     XmExecuteInt1a
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall XmInt1aReadConfigRegister(__int64 a1)
{
  int v2; // ecx
  char v3; // di
  unsigned __int8 v4; // al
  unsigned __int8 v5; // dl
  int v6; // ecx
  int v7; // ecx
  int v8; // r8d
  int v9; // eax
  int v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0;
  v2 = *(unsigned __int8 *)(a1 + 24);
  v3 = -121;
  v4 = *(_BYTE *)(a1 + 36);
  if ( (_BYTE)v2 == 9 )
  {
    if ( (v4 & 1) == 0 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    v5 = *(_BYTE *)(a1 + 36);
    if ( (_BYTE)v2 != 10 || (v4 & 3) == 0 )
    {
      goto LABEL_8;
    }
  }
  *(_DWORD *)(a1 + 16) |= 1u;
  *(_BYTE *)(a1 + 25) = -121;
LABEL_7:
  v5 = v4;
LABEL_8:
  v6 = v2 - 8;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v8 = 4;
      }
      else
      {
        v8 = 0;
      }
    }
    else
    {
      v8 = 2;
    }
  }
  else
  {
    v8 = 1;
  }
  v9 = guard_dispatch_icall_no_overrides(
         *(unsigned __int8 *)(a1 + 37),
         (v5 >> 3) | (32 * (v5 & 7u)),
         &v11,
         *(unsigned __int16 *)(a1 + 52),
         v8);
  if ( v9 )
  {
    switch ( *(_BYTE *)(a1 + 24) )
    {
      case 8:
        LOBYTE(v9) = v11;
        *(_BYTE *)(a1 + 28) = v11;
        break;
      case 9:
        LOBYTE(v9) = v11;
        *(_WORD *)(a1 + 28) = v11;
        break;
      case 0xA:
        LOBYTE(v9) = v11;
        *(_DWORD *)(a1 + 28) = v11;
        break;
    }
    *(_DWORD *)(a1 + 16) &= ~1u;
    v3 = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 16) |= 1u;
  }
  *(_BYTE *)(a1 + 25) = v3;
  return v9;
}
