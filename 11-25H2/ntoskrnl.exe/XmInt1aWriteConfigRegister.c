/*
 * XREFs of XmInt1aWriteConfigRegister
 * Callers:
 *     XmExecuteInt1a
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall XmInt1aWriteConfigRegister(__int64 a1)
{
  int v2; // ecx
  unsigned __int8 v3; // al
  unsigned __int8 v4; // dl
  int v5; // ecx
  int v6; // ecx
  int v7; // r8d
  int v8; // eax
  int v9; // eax
  unsigned int v10; // edx
  char result; // al
  int v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 0;
  v2 = *(unsigned __int8 *)(a1 + 24);
  v3 = *(_BYTE *)(a1 + 36);
  if ( (_BYTE)v2 == 12 )
  {
    if ( (v3 & 1) == 0 )
    {
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  v4 = *(_BYTE *)(a1 + 36);
  if ( (_BYTE)v2 == 13 && (v3 & 3) != 0 )
  {
LABEL_6:
    *(_DWORD *)(a1 + 16) |= 1u;
    *(_BYTE *)(a1 + 25) = -121;
LABEL_7:
    v4 = v3;
  }
  v5 = v2 - 11;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
      {
        v7 = 0;
        goto LABEL_16;
      }
      v8 = *(_DWORD *)(a1 + 28);
      v7 = 4;
    }
    else
    {
      v8 = *(unsigned __int16 *)(a1 + 28);
      v7 = 2;
    }
  }
  else
  {
    v8 = *(unsigned __int8 *)(a1 + 28);
    v7 = 1;
  }
  v12 = v8;
LABEL_16:
  v9 = guard_dispatch_icall_no_overrides(
         *(unsigned __int8 *)(a1 + 37),
         (v4 >> 3) | (32 * (v4 & 7u)),
         &v12,
         *(unsigned __int16 *)(a1 + 52),
         v7);
  v10 = *(_DWORD *)(a1 + 16) & 0xFFFFFFFE;
  if ( v9 )
  {
    v10 = *(_DWORD *)(a1 + 16) | 1;
  }
  *(_DWORD *)(a1 + 16) = v10;
  result = v9 != 0 ? 0x87 : 0;
  *(_BYTE *)(a1 + 25) = result;
  return result;
}
