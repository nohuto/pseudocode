/*
 * XREFs of ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 * Callees:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall TaskbarPinHelper::Impl::GetPropertyFromPidl(
        TaskbarPinHelper::Impl *this,
        const struct _ITEMIDLIST *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  int i; // edi
  BYTE *pData; // xmm1_8
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  a3->fmtid = 0LL;
  pvar.bstrblobVal.pData = 0LL;
  *(_QWORD *)&a3->pid = 0LL;
  for ( i = 0; i < 100 && *(_WORD *)this; ++i )
  {
    pvar.vt = 0;
    if ( (int)CItemIDFactory<APPITEM,1397772353>::GetPropertyFromIDList((unsigned __int16 *)this, (__int64)a2, &pvar) >= 0 )
    {
      pData = pvar.bstrblobVal.pData;
      a3->fmtid = *(GUID *)&pvar.vt;
      pvar.bstrblobVal.pData = 0LL;
      *(_QWORD *)&a3->pid = pData;
      *(_OWORD *)&pvar.vt = 0LL;
      PropVariantClear(&pvar);
      return 0LL;
    }
    PropVariantClear(&pvar);
    this = (TaskbarPinHelper::Impl *)((char *)this + *(unsigned __int16 *)this);
  }
  return 2147647531LL;
}
