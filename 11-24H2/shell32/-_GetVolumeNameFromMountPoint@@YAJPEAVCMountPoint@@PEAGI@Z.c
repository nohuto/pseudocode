/*
 * XREFs of ?_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z @ 0x18001FAE8
 * Callers:
 *     ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z @ 0x180257D3C (-_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002020C (-Release@CMountPoint@@QEAAKXZ.c)
 *     StringCopyWorkerW @ 0x180020AD8 (StringCopyWorkerW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetVolumeNameFromMountPoint(struct CMountPoint *this, STRSAFE_LPWSTR pszDest, size_t cchDest)
{
  __int64 v3; // rsi
  size_t *v6; // r8
  __int64 v7; // r9
  const wchar_t *v8; // r9
  unsigned int v9; // ebx
  size_t v11; // [rsp+20h] [rbp-18h]

  v3 = (unsigned int)cchDest;
  *pszDest = 0;
  if ( (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)this + 560LL))(this) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 12);
    *pszDest = 0;
    v7 = *((_QWORD *)this + 72);
    if ( v7 && (v8 = *(const wchar_t **)(v7 + 8)) != 0LL )
    {
      if ( (unsigned __int64)(v3 - 1) > 0x7FFFFFFE )
        v9 = -2147024809;
      else
        v9 = StringCopyWorkerW(pszDest, (unsigned int)v3, v6, v8, v11);
    }
    else
    {
      v9 = -2147467259;
    }
    CMountPoint::Release(this);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v9;
}
