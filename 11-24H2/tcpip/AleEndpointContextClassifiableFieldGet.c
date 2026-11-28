/*
 * XREFs of AleEndpointContextClassifiableFieldGet @ 0x140120E9C
 * Callers:
 *     AleProxiedEndpointClassifiableFieldGet @ 0x140120D60 (AleProxiedEndpointClassifiableFieldGet.c)
 * Callees:
 *     AleClasifiableFieldGetFixupFields @ 0x14012C7E4 (AleClasifiableFieldGetFixupFields.c)
 */

__int64 __fastcall AleEndpointContextClassifiableFieldGet(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // rax
  __int16 v6; // ax
  _DWORD *v7; // rax
  int v9; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  v4 = a1;
  if ( a2 != 48 )
  {
    if ( a2 != 50 )
    {
      AleClasifiableFieldGetFixupFields(&v9, &v10);
      a3 = v10;
      a2 = v9;
    }
    if ( a2 != 48 )
    {
      switch ( a3 )
      {
        case 2:
          *(_DWORD *)a4 = 11;
          v5 = **(_QWORD **)(*(_QWORD *)(v4 + 472) + 16LL);
LABEL_26:
          *(_QWORD *)(a4 + 8) = v5;
          return 0LL;
        case 4:
          goto LABEL_8;
        case 6:
          *(_DWORD *)a4 = 11;
          v5 = *(_QWORD *)(v4 + 32);
          goto LABEL_26;
      }
      goto LABEL_11;
    }
  }
  switch ( a3 )
  {
    case 2:
      *(_DWORD *)a4 = 3;
      v7 = **(_DWORD ***)(*(_QWORD *)(v4 + 472) + 16LL);
LABEL_22:
      *(_DWORD *)(a4 + 8) = *v7;
      return 0LL;
    case 4:
LABEL_8:
      *(_DWORD *)a4 = 2;
      v6 = *(_WORD *)(v4 + 62);
LABEL_13:
      *(_WORD *)(a4 + 8) = v6;
      return 0LL;
    case 6:
      *(_DWORD *)a4 = 3;
      v7 = *(_DWORD **)(v4 + 32);
      goto LABEL_22;
  }
LABEL_11:
  if ( a3 == 7 )
  {
    *(_DWORD *)a4 = 2;
    v6 = *(_WORD *)(v4 + 64);
    goto LABEL_13;
  }
  if ( a3 == 5 )
  {
    *(_DWORD *)a4 = 1;
    *(_BYTE *)(a4 + 8) = *(_BYTE *)(v4 + 40);
  }
  else
  {
    if ( a3 )
    {
      *(_DWORD *)a4 = 4;
      v5 = *(_QWORD *)(v4 + 488) + 224LL;
      goto LABEL_26;
    }
    *(_DWORD *)a4 = 17;
    *(_QWORD *)(a4 + 8) = *(_QWORD *)(*(_QWORD *)(v4 + 480) + 16LL);
  }
  return 0LL;
}
