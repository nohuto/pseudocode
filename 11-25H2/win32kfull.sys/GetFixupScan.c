/*
 * XREFs of GetFixupScan
 * Callers:
 *     ExpandDIB_CY
 *     ExpandDIB_CY_ExpCX
 *     FastExpAA_CY
 *     GrayExpandDIB_CY
 *     GrayExpandDIB_CY_ExpCX
 *     GrayShrinkDIB_CY
 *     RepDIB_CY
 *     ShrinkDIB_CY
 *     ShrinkDIB_CY_SrkCX
 *     SkipDIB_CY
 *     TileDIB_CY
 * Callees:
 *     _guard_dispatch_icall
 *     FixupColorScan
 *     FixupGrayScan
 *     Input1BPPToAA24
 *     InputAABFDATAToAA24
 *     MappingBGR
 */

_BYTE *__fastcall GetFixupScan(__int64 a1, _BYTE *a2)
{
  int v2; // r9d
  char *v5; // r8
  _BYTE *(__fastcall *v6)(char *, _BYTE *); // rax
  int v8; // eax
  int v9; // edx
  int v10; // eax
  char v11; // dl
  int v12; // eax
  int v13; // eax

  v2 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0x40) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
    {
      FixupGrayScan(a1, a2);
    }
    else
    {
      FixupColorScan((__m128i *)a1, a2);
    }
  }
  else
  {
    if ( (v2 & 0x20) != 0 )
    {
      v8 = *(_DWORD *)(a1 + 40);
      v9 = *(_DWORD *)(a1 + 60) + 1;
      *(_DWORD *)(a1 + 60) = v9;
      if ( v9 > v8 )
      {
        *(_DWORD *)(a1 + 60) = v8;
        v9 = v8;
      }
      v5 = (char *)(a1 + 8);
      v10 = *(_DWORD *)(a1 + 68) * (v8 - v9);
      *(_BYTE *)(a1 + 8) |= 2u;
      *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 32) + v10;
      *(_DWORD *)a1 = v2 & 0xFFFFFFDF;
    }
    else
    {
      v5 = (char *)(a1 + 8);
    }
    if ( a2 )
    {
      v6 = *(_BYTE *(__fastcall **)(char *, _BYTE *))(a1 + 24);
      if ( v6 == InputAABFDATAToAA24 )
      {
        InputAABFDATAToAA24(v5, a2);
      }
      else if ( v6 == Input1BPPToAA24 )
      {
        Input1BPPToAA24(v5, a2);
      }
      else
      {
        v6(v5, a2);
      }
    }
    else
    {
      v11 = *v5;
      if ( (*v5 & 2) != 0 )
      {
        v12 = *(_DWORD *)(a1 + 60);
        if ( v12 && (v13 = v12 - 1, (*(_DWORD *)(a1 + 60) = v13) != 0) )
        {
          *(_QWORD *)(a1 + 48) += *(int *)(a1 + 68);
        }
        else if ( (v11 & 1) != 0 )
        {
          *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 32);
          *(_DWORD *)(a1 + 60) = *(_DWORD *)(a1 + 40);
        }
        else
        {
          *v5 = v11 & 0xFD;
        }
      }
    }
  }
  if ( (*(_DWORD *)a1 & 8) != 0 )
  {
    if ( a2 )
    {
      MappingBGR(a2, *(_DWORD *)(a1 + 56), *(_QWORD *)(a1 + 392), *(unsigned __int8 **)(a1 + 448));
      *(_QWORD *)(a1 + 448) += *(int *)(a1 + 472);
      if ( *(_QWORD *)(a1 + 448) == *(_QWORD *)(a1 + 456) )
      {
        *(_QWORD *)(a1 + 448) = *(_QWORD *)(a1 + 464);
      }
    }
  }
  return a2;
}
