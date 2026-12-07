/*
 * XREFs of FsepInitializeOverridesViewForGovernedFeatures
 * Callers:
 *     FseInitializeGovernedFeaturesEffectiveStates
 * Callees:
 *     <none>
 */

__int64 __fastcall FsepInitializeOverridesViewForGovernedFeatures(unsigned int *a1, unsigned int *a2, __int64 a3)
{
  char *v6; // rsi
  __int64 v7; // r14
  unsigned int v8; // r11d
  __int64 v9; // r8
  __int64 v10; // rax
  unsigned int v11; // ecx
  __int64 v12; // rcx
  int v13; // edx
  unsigned int *v14; // rcx
  int v15; // edx
  int v16; // edx
  unsigned int v17; // edx
  int v18; // eax
  unsigned int v19; // eax
  __int64 result; // rax

  v6 = (char *)a1 + *((_QWORD *)a1 + 1);
  v7 = (unsigned __int64)(a2 + 1) & -(__int64)(a2 != 0LL);
  v8 = 0;
  v9 = 0LL;
  if ( a2 )
  {
    while ( 1 )
    {
      if ( v8 >= *a2 || (unsigned int)v9 >= (unsigned __int16)*a1 )
      {
        goto LABEL_13;
      }
      v10 = 16LL * v8;
      v11 = *(_DWORD *)(v7 + v10);
      if ( v11 > *(_DWORD *)&v6[16 * (unsigned int)v9] )
      {
        break;
      }
      if ( v11 >= *(_DWORD *)&v6[16 * (unsigned int)v9] )
      {
        v12 = (__int64)(a2 + 2);
        v13 = *(_DWORD *)(a3 + 4 * v9) | 1;
        *(_DWORD *)(a3 + 4 * v9) = v13;
        if ( !a2 )
        {
          v12 = 4LL;
        }
        v14 = (unsigned int *)(v10 + v12);
        v15 = ((unsigned __int8)v13 ^ (unsigned __int8)(2 * *v14)) & 0x1E ^ v13;
        *(_DWORD *)(a3 + 4 * v9) = v15;
        v16 = ((unsigned __int8)v15 ^ (unsigned __int8)(2 * *v14)) & 0x60 ^ v15;
        *(_DWORD *)(a3 + 4 * v9) = v16;
        *(_DWORD *)(a3 + 4 * v9) = v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(2 * *v14)) & 0x80;
        v17 = *v14;
        v18 = *(_DWORD *)&v6[16 * (unsigned int)v9 + 12] | 1;
        LODWORD(v14) = v18 ^ ((unsigned __int8)v18 ^ (unsigned __int8)(8 * *v14)) & 0x78;
        v19 = (unsigned int)v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(v17 >> 3)) & 6;
        *(_DWORD *)&v6[16 * (unsigned int)v9 + 12] = v19 ^ (v19 ^ ((_DWORD)v9 << 7)) & 0x7FFF80 ^ (v19 ^ (v19 ^ ((_DWORD)v9 << 7)) & 0x7FFF80 ^ (v17 << 17)) & 0x800000;
        ++v8;
LABEL_11:
        v9 = (unsigned int)(v9 + 1);
      }
      else
      {
        ++v8;
      }
    }
    *(_DWORD *)(a3 + 4 * v9) &= 0xFFFFFF81;
    *(_DWORD *)&v6[16 * (unsigned int)v9 + 12] = *(_DWORD *)&v6[16 * (unsigned int)v9 + 12] & 0xFF000000 | 0x7FFF80;
    goto LABEL_11;
  }
LABEL_13:
  while ( 1 )
  {
    result = *a1;
    if ( (unsigned int)v9 >= (unsigned __int16)result )
    {
      break;
    }
    *(_DWORD *)(a3 + 4 * v9) &= 0xFFFFFF81;
    *(_DWORD *)&v6[16 * (unsigned int)v9 + 12] = *(_DWORD *)&v6[16 * (unsigned int)v9 + 12] & 0xFF000000 | 0x7FFF80;
    v9 = (unsigned int)(v9 + 1);
  }
  return result;
}
