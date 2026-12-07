/*
 * XREFs of ?_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z
 * Callees:
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

char __fastcall COpenControlPanel::_FindAppletMatchingId(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        char a3,
        struct IShellFolder2 *a4,
        struct IEnumIDList *a5,
        struct _ITEMID_CHILD **a6)
{
  char v6; // bl
  int StringProperty; // esi
  __int64 v11; // rax
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v15[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String1[264]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = 0;
  v15[0] = 0;
  for ( pidl = 0LL;
        !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPITEMIDLIST *, _DWORD *))a5->lpVtbl->Next)(
           a5,
           1LL,
           &pidl,
           v15);
        ILFree(pidl) )
  {
    memset_0(String1, 0, 0x208uLL);
    if ( a3 )
    {
      StringProperty = GetStringProperty(a4, (const struct _ITEMID_CHILD *)pidl, &PKEY_ApplicationName, String1, 0x104u);
    }
    else
    {
      pv = 0LL;
      if ( (int)DisplayNameOfAsString((struct IShellFolder *)a4, pidl, 0x8001u, (unsigned __int16 **)&pv) < 0 )
      {
        continue;
      }
      v11 = 0LL;
      if ( *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
      {
        v11 = 2LL;
      }
      StringProperty = StringCchCopyW((char *)String1, 260LL, (char *)pv + 2 * v11);
      CoTaskMemFree(pv);
    }
    if ( StringProperty >= 0 && CompareStringOrdinal(String1, -1, a2, -1, 1) == 2 )
    {
      v6 = 1;
      *a6 = (struct _ITEMID_CHILD *)pidl;
      return v6;
    }
  }
  *a6 = 0LL;
  return v6;
}
