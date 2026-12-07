/*
 * XREFs of ?GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBitBucketPropertyStore::GetValue(
        CBitBucketPropertyStore *this,
        struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 (**v3)[2]; // r9
  int Details; // ebx
  unsigned int i; // r8d
  __int64 *v9; // rdx
  __int64 v10; // rcx
  const ITEMIDLIST *v11; // rdx
  unsigned __int64 v12; // rcx
  VARIANT pVar; // [rsp+20h] [rbp-28h] BYREF

  v3 = &off_1806096B8;
  Details = 0;
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  for ( i = 0; i < 6; ++i )
  {
    v9 = (__int64 *)*v3;
    if ( a2->pid == LODWORD((**v3)[2]) )
    {
      v10 = *(_QWORD *)&a2->fmtid.Data1 - *v9;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *v9 )
      {
        v10 = *(_QWORD *)a2->fmtid.Data4 - v9[1];
      }
      if ( !v10 )
      {
        v11 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
        v12 = *((_QWORD *)this + 3) + 8LL;
        memset(&pVar, 0, sizeof(pVar));
        Details = CBitBucket::GetDetailsEx(v12, v11, a2, &pVar);
        if ( Details >= 0 )
        {
          Details = VariantToPropVariant(&pVar, a3);
          VariantClear(&pVar);
        }
        return (unsigned int)Details;
      }
    }
    ++v3;
  }
  return (unsigned int)Details;
}
