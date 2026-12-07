/*
 * XREFs of IsPortRangeBlockedByAnyFilter
 * Callers:
 *     FindPermittedPorts
 * Callees:
 *     <none>
 */

char __fastcall IsPortRangeBlockedByAnyFilter(_WORD *a1, __int16 a2, __int64 a3, unsigned int a4, __m128i *a5)
{
  int v5; // ebp
  unsigned int i; // r10d
  __int16 v10; // r9
  __int64 v11; // r8
  _WORD *v12; // r11
  unsigned int v13; // eax
  _WORD *j; // rdx
  unsigned __int16 epi16; // cx
  unsigned __int16 v16; // ax
  __int64 v17; // rax
  int v18; // edx
  _WORD *v19; // r9
  unsigned __int16 v21; // dx
  unsigned __int16 v22; // r8
  __m128i *v23; // rax

  v5 = a2;
  for ( i = 0; ; ++i )
  {
    v10 = -1;
    if ( i >= a4 )
    {
      return 0;
    }
    v11 = *(_QWORD *)(*(_QWORD *)(a3 + 8LL * i) + 24LL);
    if ( v5 != 36 )
    {
      switch ( v5 )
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
          goto LABEL_5;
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
          v10 = 3;
          goto LABEL_5;
        case 28:
        case 30:
          v10 = 5;
          goto LABEL_5;
        case 62:
          v10 = 4;
          goto LABEL_5;
        case 70:
        case 71:
          v10 = 2;
          goto LABEL_5;
        case 83:
        case 84:
          v10 = 6;
          goto LABEL_5;
        default:
          __fastfail(0x25u);
      }
    }
    v10 = 4;
LABEL_5:
    v12 = *(_WORD **)(v11 + 32);
    v13 = 0;
    for ( j = v12; ; j += 12 )
    {
      if ( v13 >= *(_DWORD *)(v11 + 28) )
      {
        epi16 = __ROR2__(*a1, 8);
        v16 = a1[1] + epi16 - 1;
        goto LABEL_10;
      }
      if ( *j == v10 )
      {
        break;
      }
      ++v13;
    }
    v17 = 3LL * v13;
    epi16 = 0;
    v18 = *(_DWORD *)&v12[4 * v17 + 4];
    v19 = &v12[4 * v17];
    v16 = 0;
    if ( v18 == 258 )
    {
      v23 = (__m128i *)*((_QWORD *)v19 + 2);
      epi16 = _mm_extract_epi16(*v23, 4);
      v16 = _mm_extract_epi16(v23[1], 4);
    }
    else if ( v18 == 2 )
    {
      epi16 = v19[8];
      v16 = epi16;
    }
LABEL_10:
    if ( *(_DWORD *)(v11 + 40) == 4097 )
    {
      v21 = _mm_extract_epi16(a5[1], 4);
      v22 = _mm_extract_epi16(*a5, 4);
      if ( v21 >= epi16 && v22 <= epi16 )
      {
        break;
      }
      if ( v21 >= v16 && v22 <= v16 || v16 >= v22 && epi16 <= v22 || v16 >= v21 && epi16 <= v21 )
      {
        break;
      }
    }
  }
  return 1;
}
