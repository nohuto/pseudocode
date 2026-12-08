/*
 * XREFs of IntersectWithParents
 * Callers:
 *     ?SpbTransfer@@YAHPEAUtagSPB@@PEAUtagWND@@H@Z
 *     ?ValidateParents@@YAHPEAUtagWND@@H@Z
 *     xxxGetUpdateRect
 *     xxxGetUpdateRgn
 * Callees:
 *     PhysicalToLogicalInPlaceRect
 */

__int64 __fastcall IntersectWithParents(__int64 a1, signed int *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  char v5; // al
  signed int v6; // edx
  signed int v7; // ecx
  signed int v8; // eax
  signed int v9; // edx
  signed int v10; // ecx
  signed int v11; // eax
  unsigned int v13[6]; // [rsp+20h] [rbp-18h] BYREF

  v3 = a1;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 27LL) & 0x20) == 0 )
  {
    while ( 1 )
    {
      v3 = *(_QWORD *)(v3 + 104);
      if ( !v3 )
      {
        break;
      }
      v4 = *(_QWORD *)(v3 + 40);
      v5 = *(_BYTE *)(v4 + 31);
      if ( (v5 & 0x10) == 0 || (v5 & 0x20) != 0 )
      {
        return 0LL;
      }
      *(_OWORD *)v13 = *(_OWORD *)(v4 + 104);
      PhysicalToLogicalInPlaceRect(a1, (struct tagRECT *)v13);
      v6 = v13[0];
      v7 = v13[2];
      if ( *a2 > (int)v13[0] )
      {
        v6 = *a2;
      }
      v8 = a2[2];
      *a2 = v6;
      if ( v8 < v7 )
      {
        v7 = v8;
      }
      a2[2] = v7;
      if ( v6 >= v7 )
      {
        goto LABEL_15;
      }
      v9 = v13[1];
      v10 = v13[3];
      if ( a2[1] > (int)v13[1] )
      {
        v9 = a2[1];
      }
      v11 = a2[3];
      a2[1] = v9;
      if ( v11 < v10 )
      {
        v10 = v11;
      }
      a2[3] = v10;
      if ( v9 >= v10 )
      {
LABEL_15:
        *(_OWORD *)a2 = 0LL;
        return 0LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v3 + 40) + 27LL) & 0x20) != 0 )
      {
        return 1LL;
      }
      a1 = v3;
    }
  }
  return 1LL;
}
