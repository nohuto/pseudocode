/*
 * XREFs of ?_TallyStagedFiles@CCDBurn@@AEAAJXZ @ 0x18025D8F4
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x180254410 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180258E38 (-_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_TallyStagedFiles(CCDBurn *this)
{
  HRESULT IDListForStagingFolder; // ebx
  void *v4; // [rsp+30h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-18h] BYREF
  void *ppv; // [rsp+40h] [rbp-10h] BYREF

  ppv = 0LL;
  IDListForStagingFolder = SHCoCreateInstance(
                             0LL,
                             &CLSID_NamespaceWalker,
                             0LL,
                             &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                             &ppv);
  if ( IDListForStagingFolder >= 0 )
  {
    pidl = 0LL;
    IDListForStagingFolder = CCDBurn::_GetIDListForStagingFolder(
                               (const unsigned __int16 *)this + 66,
                               (LPITEMIDLIST *)&pidl);
    if ( IDListForStagingFolder >= 0 )
    {
      v4 = 0LL;
      IDListForStagingFolder = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v4);
      if ( IDListForStagingFolder >= 0 )
      {
        *((_QWORD *)this + 92) = 0LL;
        IDListForStagingFolder = (*(__int64 (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppv + 24LL))(
                                   ppv,
                                   v4,
                                   4LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
      }
      ILFree((LPITEMIDLIST)pidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)IDListForStagingFolder;
}
