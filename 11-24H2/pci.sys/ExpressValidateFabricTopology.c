/*
 * XREFs of ExpressValidateFabricTopology
 * Callers:
 *     ExpressProcessNewPort
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressValidateFabricTopology(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 v2; // r9
  bool v3; // zf
  __int64 v4; // rax
  _DWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx

  v1 = -1073741668;
  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)a1 < 2u )
  {
    goto LABEL_13;
  }
  switch ( *(_DWORD *)a1 )
  {
    case 4:
LABEL_7:
      v3 = *(_QWORD *)(*(_QWORD *)(v2 + 144) + 144LL) == 0LL;
      goto LABEL_11;
    case 5:
      goto LABEL_13;
    case 6:
      v4 = *(_QWORD *)(*(_QWORD *)(v2 + 144) + 144LL);
      if ( v4 )
      {
        v5 = *(_DWORD **)(v4 + 1008);
        if ( v5 )
        {
          v3 = *v5 == 5;
LABEL_11:
          if ( !v3 )
          {
            return v1;
          }
          return 0;
        }
      }
      return v1;
    case 7:
LABEL_13:
      v6 = *(_QWORD *)(*(_QWORD *)(v2 + 144) + 144LL);
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 1008);
        if ( v7 )
        {
          if ( *(_DWORD *)v7 != 5 && ((*(_DWORD *)(v2 + 36) & 0x1F) == 0 || *(_BYTE *)(v7 + 87)) )
          {
            return 0;
          }
        }
      }
      return v1;
  }
  if ( (unsigned int)(*(_DWORD *)a1 - 9) <= 1 )
  {
    goto LABEL_7;
  }
  return v1;
}
