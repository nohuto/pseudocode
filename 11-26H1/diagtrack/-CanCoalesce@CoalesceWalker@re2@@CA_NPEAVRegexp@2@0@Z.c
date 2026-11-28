/*
 * XREFs of ?CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z @ 0x180226B10
 * Callers:
 *     ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x180227270 (-PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 * Callees:
 *     ?Equal@Regexp@re2@@CA_NPEAV12@0@Z @ 0x180218580 (-Equal@Regexp@re2@@CA_NPEAV12@0@Z.c)
 */

char __fastcall re2::CoalesceWalker::CanCoalesce(struct re2::Regexp *a1, struct re2::Regexp *a2)
{
  unsigned __int16 v4; // cx
  char *v5; // rbx
  _BYTE **v6; // rax
  _BYTE **v7; // rax
  _BYTE **v8; // rax
  _BYTE **v9; // rax
  struct re2::Regexp **v10; // rdx
  bool v11; // cc
  struct re2::Regexp **v12; // rcx
  struct re2::Regexp **v13; // rcx
  unsigned __int16 v14; // r8
  _BYTE **v15; // rax
  char *v16; // rax

  if ( *(_BYTE *)a1 != 7 && (unsigned __int8)(*(_BYTE *)a1 - 8) > 2u )
    return 0;
  v4 = *((_WORD *)a1 + 3);
  v5 = (char *)a1 + 8;
  v6 = (_BYTE **)((char *)a1 + 8);
  if ( v4 > 1u )
    v6 = *(_BYTE ***)v5;
  if ( **v6 != 3 )
  {
    v7 = (_BYTE **)((char *)a1 + 8);
    if ( v4 > 1u )
      v7 = *(_BYTE ***)v5;
    if ( **v7 != 20 )
    {
      v8 = (_BYTE **)((char *)a1 + 8);
      if ( v4 > 1u )
        v8 = *(_BYTE ***)v5;
      if ( **v8 != 12 )
      {
        v9 = (_BYTE **)((char *)a1 + 8);
        if ( v4 > 1u )
          v9 = *(_BYTE ***)v5;
        if ( **v9 != 13 )
          return 0;
      }
    }
  }
  if ( *(_BYTE *)a2 == 7 || (unsigned __int8)(*(_BYTE *)a2 - 8) <= 2u )
  {
    v10 = (struct re2::Regexp **)((char *)a2 + 8);
    if ( *((_WORD *)a2 + 3) > 1u )
      v10 = (struct re2::Regexp **)*v10;
    v11 = v4 <= 1u;
    v12 = (struct re2::Regexp **)((char *)a1 + 8);
    if ( !v11 )
      v12 = *(struct re2::Regexp ***)v5;
    if ( re2::Regexp::Equal(*v12, *v10) && ((*((_BYTE *)a2 + 2) ^ *((_BYTE *)a1 + 2)) & 0x40) == 0 )
      return 1;
  }
  v13 = (struct re2::Regexp **)((char *)a1 + 8);
  if ( *((_WORD *)a1 + 3) > 1u )
    v13 = *(struct re2::Regexp ***)v5;
  if ( re2::Regexp::Equal(*v13, a2) )
    return 1;
  v14 = *((_WORD *)a1 + 3);
  v15 = (_BYTE **)((char *)a1 + 8);
  if ( v14 > 1u )
    v15 = *(_BYTE ***)v5;
  if ( **v15 != 3 || *(_BYTE *)a2 != 4 )
    return 0;
  v16 = (char *)a1 + 8;
  if ( v14 > 1u )
    v16 = *(char **)v5;
  if ( **((_DWORD **)a2 + 4) != *(_DWORD *)(*(_QWORD *)v16 + 24LL) )
    return 0;
  if ( v14 > 1u )
    v5 = *(char **)v5;
  return (*((_BYTE *)a2 + 2) ^ ~*(_BYTE *)(*(_QWORD *)v5 + 2LL)) & 1;
}
