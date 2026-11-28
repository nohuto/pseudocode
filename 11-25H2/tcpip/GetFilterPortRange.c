/*
 * XREFs of GetFilterPortRange @ 0x1400EA130
 * Callers:
 *     FindPermittedPorts @ 0x1400DF238 (FindPermittedPorts.c)
 *     FindClosestMatchingPermitFilter @ 0x1400E9D0C (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1400E9F48 (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1400EA060 (IsBlockedByHigherWeightFilter.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x14016B7BC (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFilterPortRange(__int64 a1, _WORD *a2, __int16 a3, __int64 a4)
{
  __int16 v5; // r8
  _WORD *v6; // r11
  unsigned int v7; // edx
  _WORD *v8; // r9
  __int64 i; // rax
  __int64 result; // rax
  __int64 v11; // rdx
  int v12; // eax
  _OWORD *v13; // rax
  __int128 v14; // xmm1

  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  if ( a3 != 36 )
  {
    switch ( a3 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 6:
      case 8:
      case 9:
      case 10:
      case 11:
      case 32:
      case 34:
        v5 = -1;
        goto LABEL_3;
      case 12:
      case 13:
      case 14:
      case 15:
      case 16:
      case 18:
      case 24:
      case 26:
      case 38:
      case 40:
      case 42:
      case 44:
      case 46:
      case 48:
      case 50:
      case 52:
      case 54:
      case 62:
      case 63:
      case 64:
      case 65:
      case 66:
      case 67:
      case 68:
      case 69:
      case 85:
      case 86:
        break;
      case 20:
      case 22:
      case 74:
      case 75:
      case 76:
      case 77:
        v5 = 3;
        goto LABEL_3;
      case 28:
      case 30:
        v5 = 5;
        goto LABEL_3;
      case 70:
      case 71:
        v5 = 2;
        goto LABEL_3;
      case 83:
      case 84:
        v5 = 6;
        goto LABEL_3;
      default:
        __fastfail(0x25u);
    }
  }
  v5 = 4;
LABEL_3:
  v6 = *(_WORD **)(a4 + 32);
  v7 = *(_DWORD *)(a4 + 28);
  v8 = v6;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= v7 )
    {
      *(_DWORD *)a1 = 2;
      *(_WORD *)(a1 + 8) = __ROR2__(*a2, 8);
      *(_DWORD *)(a1 + 16) = 2;
      *(_WORD *)(a1 + 24) = a2[1] - 1 + __ROR2__(*a2, 8);
      return a1;
    }
    if ( *v8 == v5 )
      break;
    v8 += 12;
  }
  v11 = 3 * i;
  *(_DWORD *)a1 = 2;
  *(_WORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 16) = 2;
  *(_WORD *)(a1 + 24) = 0;
  v12 = *(_DWORD *)&v6[12 * i + 4];
  if ( v12 != 258 )
  {
    if ( v12 == 2 )
    {
      *(_WORD *)(a1 + 8) = v6[4 * v11 + 8];
      *(_WORD *)(a1 + 24) = v6[4 * v11 + 8];
      return a1;
    }
    return a1;
  }
  v13 = *(_OWORD **)&v6[4 * v11 + 8];
  *(_OWORD *)a1 = *v13;
  v14 = v13[1];
  result = a1;
  *(_OWORD *)(a1 + 16) = v14;
  return result;
}
