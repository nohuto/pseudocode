/*
 * XREFs of HalpApicConvertToRte
 * Callers:
 *     HalpApicSetLineState
 * Callees:
 *     HalpApicConvertId
 */

__int64 __fastcall HalpApicConvertToRte(_DWORD *a1, int *a2, int *a3)
{
  int v3; // r9d
  int v4; // r10d
  int v5; // ebx
  unsigned int v9; // r11d
  int v10; // eax
  _DWORD *v11; // r8
  int v12; // ecx
  int v13; // edx
  __int64 result; // rax
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // [rsp+30h] [rbp+8h] BYREF

  v20 = 0;
  v3 = 0;
  v4 = a1[3];
  v5 = 0;
  v9 = -1073741637;
  if ( (v4 & 1) == 0 )
  {
    v5 = 65791;
    v9 = 0;
    goto LABEL_11;
  }
  v10 = a1[12];
  if ( (v10 & 0xFFFFFF00) == 0 )
  {
    v5 = (unsigned __int8)v10;
    if ( a1[4] == -1 )
    {
      v11 = a1 + 6;
      v12 = a1[6];
      if ( v12 == 7 )
      {
        v19 = a1[8];
        if ( KeGetCurrentPrcb()->CpuVendor == 1 )
        {
          v5 = a1[8] & 0x1FF;
        }
        else
        {
          v3 = (v19 << 17) | 0x10000;
          if ( (v19 & 0x8000) == 0 )
          {
            goto LABEL_7;
          }
        }
      }
      else
      {
        if ( v12 == 8 )
        {
          v5 = a1[8];
          v3 = a1[9];
          goto LABEL_7;
        }
        switch ( a1[5] )
        {
          case 1:
            if ( v12 != 4 && (v4 & 2) != 0 )
            {
              v5 = (unsigned __int8)v10 | 0x100;
            }
            break;
          case 2:
            v5 = 1024;
            break;
          case 3:
            v5 = (unsigned __int8)v10 | 0x200;
            break;
          case 4:
            v5 = (unsigned __int8)v10 | 0x700;
            break;
          case 7:
            v5 = (unsigned __int8)v10 | 0x500;
            break;
          default:
            goto LABEL_11;
        }
        if ( HalpApicGuestX2Mode )
        {
          v5 &= ~0x100u;
          goto LABEL_7;
        }
        v15 = v12 - 1;
        if ( !v15 )
        {
          v3 = HalpApicX2Mode != 0 ? -1 : -16777216;
          goto LABEL_7;
        }
        v16 = v15 - 2;
        if ( !v16 )
        {
LABEL_7:
          v13 = v5 | 0x8000;
          if ( a1[2] )
          {
            v13 = v5;
          }
          v9 = 0;
          v5 = v13 | 0x2000;
          if ( *a1 != 2 )
          {
            v5 = v13;
          }
          goto LABEL_11;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          if ( HalpApicX2Mode )
          {
            v3 = a1[8];
            if ( KeGetCurrentPrcb()->CpuVendor != 1 )
            {
              goto LABEL_7;
            }
            goto LABEL_24;
          }
          goto LABEL_23;
        }
        v18 = v17 - 1;
        if ( !v18 )
        {
          v5 |= 0x800u;
LABEL_23:
          v3 = a1[8];
LABEL_24:
          v3 <<= 24;
          goto LABEL_7;
        }
        if ( v18 != 1 )
        {
          v5 |= 0x800u;
          goto LABEL_11;
        }
        if ( HalpApicX2Mode )
        {
          if ( KeGetCurrentPrcb()->CpuVendor == 1 )
          {
            HalpApicConvertId(0LL, &v20, v11, 0);
            v3 = v20;
            goto LABEL_24;
          }
          v3 = a1[9] | (a1[8] << 16);
        }
        else
        {
          v3 = (*((unsigned __int16 *)a1 + 18) | (unsigned __int16)(16 * *((_WORD *)a1 + 16))) << 24;
        }
      }
      v5 |= 0x800u;
      goto LABEL_7;
    }
  }
LABEL_11:
  result = v9;
  *a2 = v5;
  *a3 = v3;
  return result;
}
