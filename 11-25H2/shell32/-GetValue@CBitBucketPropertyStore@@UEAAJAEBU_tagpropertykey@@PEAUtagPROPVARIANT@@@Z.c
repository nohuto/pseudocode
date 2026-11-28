/*
 * XREFs of ?GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180139F10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18013A000 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CBitBucketPropertyStore::GetValue(
        CBitBucketPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  GUID **v3; // r9
  HRESULT Details; // ebx
  unsigned int i; // r8d
  GUID *v9; // rdx
  __int64 v10; // rcx
  const struct _ITEMID_CHILD *v11; // rdx
  CBitBucket *v12; // rcx
  VARIANT pVar; // [rsp+20h] [rbp-28h] BYREF

  v3 = &off_180620130;
  Details = 0;
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  for ( i = 0; i < 6; ++i )
  {
    v9 = *v3;
    if ( a2->pid == (*v3)[1].Data1 )
    {
      v10 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&v9->Data1;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&v9->Data1 )
        v10 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)v9->Data4;
      if ( !v10 )
      {
        v11 = (const struct _ITEMID_CHILD *)*((_QWORD *)this + 4);
        v12 = (CBitBucket *)(*((_QWORD *)this + 3) + 8LL);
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
