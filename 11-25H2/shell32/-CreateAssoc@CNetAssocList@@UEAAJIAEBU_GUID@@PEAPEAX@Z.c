/*
 * XREFs of ?CreateAssoc@CNetAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18015AD80
 * Callers:
 *     ?_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18015ACB0 (-_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18015AE44 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 */

__int64 __fastcall CNetAssocList::CreateAssoc(CNetAssocList *this, int a2, const struct _GUID *a3, void **a4)
{
  __int64 result; // rax
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  const wchar_t *v10; // rdx
  GUID *v11; // rcx
  char v12; // dl

  result = 2147500037LL;
  if ( !a2 )
  {
    v10 = (const wchar_t *)((char *)this + 84);
LABEL_22:
    if ( !*v10 )
      return result;
    goto LABEL_23;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    v10 = (const wchar_t *)((char *)this + 340);
    goto LABEL_22;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v12 = *((_BYTE *)this + 76);
    if ( v12 == 3 )
    {
      v10 = L"NetShare";
    }
    else
    {
      if ( v12 != 2 )
        return result;
      v10 = L"NetServer";
    }
    goto LABEL_23;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( *((_BYTE *)this + 76) != 2 )
      return result;
    v10 = L"NetCastleServer";
    goto LABEL_23;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( *((_DWORD *)this + 20) || *((_BYTE *)this + 76) != 3 )
      return result;
    v10 = L"Directory";
LABEL_23:
    v11 = &CLSID_AssocFixedProgidElement;
    return AssocElemCreateForClass(v11, v10, a3, a4);
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v10 = L"Network";
    goto LABEL_23;
  }
  if ( v9 == 1 && !*((_DWORD *)this + 20) )
  {
    v10 = L"Folder";
    v11 = &CLSID_AssocFolderElement;
    return AssocElemCreateForClass(v11, v10, a3, a4);
  }
  return result;
}
