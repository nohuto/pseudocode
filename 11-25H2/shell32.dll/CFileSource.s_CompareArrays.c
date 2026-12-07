/*
 * XREFs of ?s_CompareArrays@CFileSource@@CA_NPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@0@Z
 * Callers:
 *     ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z
 * Callees:
 *     ?s_CompareItems@CFileSource@@CA_NPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     DPA_GetPtr
 */

bool __fastcall CFileSource::s_CompareArrays(HDPA *a1, HDPA *a2)
{
  bool result; // al
  HDPA v5; // rsi
  int v6; // ecx
  unsigned int v7; // ebp
  const ITEMIDLIST *Ptr; // rdi
  const ITEMIDLIST *v9; // rax

  if ( a1 == a2 )
  {
    return 1;
  }
  v5 = *a1;
  if ( *a1 )
  {
    LODWORD(v5) = *(_DWORD *)v5;
  }
  if ( *a2 )
  {
    v6 = *(_DWORD *)*a2;
  }
  else
  {
    v6 = 0;
  }
  if ( (_DWORD)v5 != v6 )
  {
    return 0;
  }
  result = 1;
  v7 = 0;
  do
  {
    if ( v7 >= (unsigned int)v5 )
    {
      break;
    }
    Ptr = (const ITEMIDLIST *)DPA_GetPtr(*a2, v7);
    v9 = (const ITEMIDLIST *)DPA_GetPtr(*a1, v7);
    result = CFileSource::s_CompareItems(v9, Ptr);
    ++v7;
  }
  while ( result );
  return result;
}
