/*
 * XREFs of ?s_CompareArrays@CFileSource@@CA_NPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@0@Z @ 0x1801BBBBC
 * Callers:
 *     ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z @ 0x1805897DC (-IsEqual@CFileSource@@QEAA_NPEAV1@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?s_CompareItems@CFileSource@@CA_NPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1801BBC54 (-s_CompareItems@CFileSource@@CA_NPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 */

bool __fastcall CFileSource::s_CompareArrays(HDPA *a1, HDPA *a2)
{
  bool result; // al
  HDPA v5; // rsi
  int v6; // ecx
  unsigned int v7; // ebp
  const struct _ITEMIDLIST_ABSOLUTE *Ptr; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rax

  if ( a1 == a2 )
    return 1;
  v5 = *a1;
  if ( *a1 )
    LODWORD(v5) = *(_DWORD *)v5;
  if ( *a2 )
    v6 = *(_DWORD *)*a2;
  else
    v6 = 0;
  if ( (_DWORD)v5 != v6 )
    return 0;
  result = 1;
  v7 = 0;
  do
  {
    if ( v7 >= (unsigned int)v5 )
      break;
    Ptr = (const struct _ITEMIDLIST_ABSOLUTE *)DPA_GetPtr(*a2, v7);
    v9 = (const struct _ITEMIDLIST_ABSOLUTE *)DPA_GetPtr(*a1, v7);
    result = CFileSource::s_CompareItems(v9, Ptr);
    ++v7;
  }
  while ( result );
  return result;
}
