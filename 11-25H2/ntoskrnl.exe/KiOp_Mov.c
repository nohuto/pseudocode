/*
 * XREFs of KiOp_Mov
 * Callers:
 *     KiPreprocessFault
 * Callees:
 *     KiOpPciConfigSpaceAccessCommon
 */

__int64 __fastcall KiOp_Mov(__int64 a1)
{
  unsigned int v2; // r8d
  __int64 v3; // rdx
  char v4; // cl
  int v5; // [rsp+30h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 81) || (*(_DWORD *)(a1 + 60) & 0x2000000) == 0 )
  {
    return 3221225659LL;
  }
  if ( *(unsigned __int8 *)(a1 + 56) != 136 )
  {
    if ( *(unsigned __int8 *)(a1 + 56) != 137 )
    {
      if ( *(unsigned __int8 *)(a1 + 56) == 138 )
      {
        LOBYTE(v5) = 0;
        v2 = 1;
        goto LABEL_17;
      }
      if ( *(unsigned __int8 *)(a1 + 56) == 139 )
      {
        if ( (*(_DWORD *)(a1 + 48) & 0x40) != 0 )
        {
          LOWORD(v5) = 0;
          v2 = 2;
          goto LABEL_17;
        }
        if ( (*(_BYTE *)(a1 + 64) & 8) == 0 )
        {
          v5 = 0;
          v2 = 4;
LABEL_17:
          v3 = a1;
          v4 = 0;
          return KiOpPciConfigSpaceAccessCommon(v4, v3, v2, (char *)&v5);
        }
      }
      return 3221225659LL;
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x40) != 0 )
    {
      LOWORD(v5) = 0;
      v2 = 2;
    }
    else
    {
      if ( (*(_BYTE *)(a1 + 64) & 8) != 0 )
      {
        return 3221225659LL;
      }
      v5 = 0;
      v2 = 4;
    }
    v3 = a1;
    v4 = 1;
    return KiOpPciConfigSpaceAccessCommon(v4, v3, v2, (char *)&v5);
  }
  LOBYTE(v5) = 0;
  v2 = 1;
  v3 = a1;
  v4 = 1;
  return KiOpPciConfigSpaceAccessCommon(v4, v3, v2, (char *)&v5);
}
