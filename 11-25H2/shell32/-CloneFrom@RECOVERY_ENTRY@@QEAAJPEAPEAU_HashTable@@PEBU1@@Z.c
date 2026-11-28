/*
 * XREFs of ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x1800A0F5C
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800A1214 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800A1B50 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall RECOVERY_ENTRY::CloneFrom(
        RECOVERY_ENTRY *this,
        struct _HashTable **a2,
        const struct RECOVERY_ENTRY *a3)
{
  unsigned int v3; // ebx
  __int64 v7; // r8
  const unsigned __int16 *v8; // rax
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  *(_OWORD *)this = *(_OWORD *)a3;
  *((_OWORD *)this + 1) = *((_OWORD *)a3 + 1);
  if ( (*(_WORD *)this & 3) == 1 )
  {
    v7 = *((_QWORD *)a3 + 3);
    if ( v7 )
    {
      v10 = _AllocString<CTCoAllocPolicy>(this, a2, v7, (char *)this + 24);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2D8,
          (int)"shell\\shell32\\iconcache.cpp",
          (const char *)(unsigned int)v10);
    }
    v8 = LowercaseHashItem(AddHashItem, a2, *((const unsigned __int16 **)a3 + 1));
    *((_QWORD *)this + 1) = v8;
    return v8 == 0LL ? 0x8007000E : 0;
  }
  else if ( (*(_WORD *)this & 3) == 2 )
  {
    return (unsigned int)SHILClone(*((const ITEMIDLIST **)a3 + 1), (struct _ITEMIDLIST_RELATIVE **)this + 1);
  }
  return v3;
}
