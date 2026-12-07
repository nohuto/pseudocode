/*
 * XREFs of PnpBiosScanForWakeInterrupt
 * Callers:
 *     PnpBiosSetFlagsForNotableInterrupts
 * Callees:
 *     <none>
 */

char __fastcall PnpBiosScanForWakeInterrupt(char *a1, unsigned int a2)
{
  __int64 v2; // rdi
  char v5; // cl
  char v6; // r8
  char v7; // r10
  char *v8; // rdx
  char v9; // si
  char v10; // r11
  unsigned __int16 v11; // r9
  char *v12; // r9
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  bool v17; // zf

  v2 = a2;
  if ( a2 < 5 )
  {
    return 0;
  }
  v5 = *a1;
  v6 = 1;
  v7 = 0;
  v8 = a1;
  v9 = 1;
  v10 = 0;
  while ( 1 )
  {
    if ( v5 < 0 )
    {
      v11 = *(_WORD *)(v8 + 1) + 3;
    }
    else
    {
      v11 = (v5 & 7) + 1;
      v5 &= 0x78u;
    }
    if ( v5 == 120 )
    {
      break;
    }
    v12 = &v8[v11];
    if ( v12 >= &a1[v2] )
    {
      goto LABEL_27;
    }
    v13 = (unsigned __int8)v5 - 32;
    if ( v13 )
    {
      v14 = v13 - 16;
      if ( !v14 )
      {
        v7 = 0;
        goto LABEL_25;
      }
      v15 = v14 - 8;
      if ( !v15 )
      {
        v9 = 0;
        goto LABEL_25;
      }
      v16 = v15 - 81;
      if ( !v16 )
      {
        v17 = (v8[3] & 0x10) == 0;
LABEL_16:
        if ( !v17 )
        {
          v7 = 1;
        }
        goto LABEL_25;
      }
      if ( v16 == 3 && !v8[4] )
      {
        v17 = (v8[7] & 0x10) == 0;
        goto LABEL_16;
      }
    }
    else if ( (*v8 & 7) == 3 && (v8[3] & 0x20) != 0 )
    {
      v7 = 1;
    }
LABEL_25:
    v5 = *v12;
    v8 = v12;
  }
  v10 = 1;
  if ( !v7 )
  {
    return 0;
  }
LABEL_27:
  if ( !v9 || !v10 )
  {
    return 0;
  }
  return v6;
}
