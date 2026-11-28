/*
 * XREFs of ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x180209C10
 * Callers:
 *     ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x18020C8A0 (-AddToThreadq@NFA@re2@@AEAAXPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEA.c)
 *     ?SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x180215B00 (-SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x180216A10 (-TrySearch@BitState@re2@@AEAA_NHPEBD@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Prog::EmptyFlags(const char **a1, const char *a2)
{
  const char *v2; // r10
  const char *v4; // rcx
  unsigned int v5; // r8d
  const char *v6; // r9
  unsigned __int8 v7; // cl
  __int64 result; // rax
  char v9; // cl
  unsigned int v10; // r8d
  char v11; // r9
  unsigned __int8 v12; // cl
  char v13; // al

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
      v7 = *a2;
      if ( (*a2 < 0x41u || v7 > 0x5Au)
        && (unsigned __int8)(v7 - 97) > 0x19u
        && (unsigned __int8)(v7 - 48) > 9u
        && v7 != 95 )
      {
        result = v5 | 0x20;
        if ( (v5 & 0x10) != 0 )
          return v5;
        return result;
      }
      goto LABEL_28;
    }
    goto LABEL_47;
  }
  v9 = *v4;
  if ( a2 != v6 )
  {
    v11 = (unsigned __int8)v9 >= 0x41u && (unsigned __int8)v9 <= 0x5Au
       || (unsigned __int8)(v9 - 97) <= 0x19u
       || (unsigned __int8)(v9 - 48) <= 9u
       || v9 == 95;
    v12 = *a2;
    v13 = *a2 >= 0x41u && v12 <= 0x5Au
       || (unsigned __int8)(v12 - 97) <= 0x19u
       || (unsigned __int8)(v12 - 48) <= 9u
       || v12 == 95;
    if ( v11 != v13 )
      v5 |= 0x10u;
LABEL_47:
    result = v5 | 0x20;
    if ( (v5 & 0x10) != 0 )
      return v5;
    return result;
  }
  if ( (unsigned __int8)v9 >= 0x41u && (unsigned __int8)v9 <= 0x5Au
    || (unsigned __int8)(v9 - 97) <= 0x19u
    || (unsigned __int8)(v9 - 48) <= 9u
    || v9 == 95 )
  {
LABEL_28:
    v10 = v5 | 0x10;
    result = v10 | 0x20;
    if ( (v10 & 0x10) != 0 )
      return v10;
    return result;
  }
  result = v5 | 0x20;
  if ( (v5 & 0x10) != 0 )
    return v5;
  return result;
}
