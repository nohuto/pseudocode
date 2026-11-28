/*
 * XREFs of ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x1801A5DD0
 * Callers:
 *     ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x1801A8660 (-AddToThreadq@NFA@re2@@AEAAXPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEA.c)
 *     ?SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1801B19E0 (-SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x1801B2B30 (-TrySearch@BitState@re2@@AEAA_NHPEBD@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Prog::EmptyFlags(const char **a1, const char *a2)
{
  const char *v2; // r10
  const char *v4; // rcx
  unsigned int v5; // r8d
  const char *v6; // r9
  int v7; // ecx
  __int64 v8; // r9
  __int64 result; // rax
  int v10; // ecx
  __int64 v11; // r9
  unsigned int v12; // r8d
  __int64 v13; // r9
  char v14; // r10
  char v15; // al

  v2 = *a1;
  v4 = a2 - 1;
  if ( a2 == v2 )
    v5 = 5;
  else
    v5 = *v4 == 10;
  v6 = &a1[1][(_QWORD)v2];
  if ( a2 == v6 )
  {
    v5 |= 0xAu;
  }
  else if ( a2 < v6 && *a2 == 10 )
  {
    v5 |= 2u;
  }
  if ( a2 == v2 )
  {
    if ( a2 != v6 )
    {
      v7 = *(unsigned __int8 *)a2;
      if ( (unsigned __int8)(v7 - 48) > 0x2Fu || (v8 = 0x87FFFFFE03FFLL, !_bittest64(&v8, (unsigned int)(v7 - 48))) )
      {
        if ( (unsigned __int8)(v7 - 97) > 0x19u )
        {
          result = v5 | 0x20;
          if ( (v5 & 0x10) != 0 )
            return v5;
          return result;
        }
      }
      goto LABEL_24;
    }
    goto LABEL_39;
  }
  v10 = *(unsigned __int8 *)v4;
  if ( a2 != v6 )
  {
    v13 = 0x87FFFFFE03FFLL;
    v14 = (unsigned __int8)(v10 - 48) <= 0x2Fu && _bittest64(&v13, (unsigned __int8)(v10 - 48))
       || (unsigned __int8)(v10 - 97) <= 0x19u;
    v15 = (unsigned __int8)(*a2 - 48) <= 0x2Fu && _bittest64(&v13, (unsigned __int8)(*a2 - 48))
       || (unsigned __int8)(*a2 - 97) <= 0x19u;
    if ( v14 != v15 )
      v5 |= 0x10u;
LABEL_39:
    result = v5 | 0x20;
    if ( (v5 & 0x10) != 0 )
      return v5;
    return result;
  }
  if ( (unsigned __int8)(v10 - 48) <= 0x2Fu && (v11 = 0x87FFFFFE03FFLL, _bittest64(&v11, (unsigned int)(v10 - 48)))
    || (unsigned __int8)(v10 - 97) <= 0x19u )
  {
LABEL_24:
    v12 = v5 | 0x10;
    result = v12 | 0x20;
    if ( (v12 & 0x10) != 0 )
      return v12;
    return result;
  }
  result = v5 | 0x20;
  if ( (v5 & 0x10) != 0 )
    return v5;
  return result;
}
