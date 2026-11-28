/*
 * XREFs of ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18030DA90
 * Callers:
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z @ 0x18030D290 (-Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800671C4 (DSA_Destroy.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x1800D0A50 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x1800D1450 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CFindExtensionsMenu::_AddVerbs(CFindExtensionsMenu *this, HKEY a2, struct _QCMINFO *a3)
{
  unsigned int idCmdFirst; // edi
  HDSA v7; // rax
  int *v8; // rax
  int *v9; // rbx
  HKEY v11; // [rsp+60h] [rbp-38h] BYREF

  idCmdFirst = a3->idCmdFirst;
  v11 = a2;
  v7 = DSA_Create(40, 4);
  *((_QWORD *)this + 2) = v7;
  if ( v7 )
  {
    v8 = (int *)DSA_Create(16, 4);
    v9 = v8;
    if ( v8 )
    {
      _AddItemsFromKey(v8, a2, 0LL, 0LL, 0, 0LL, 0LL, 0, 0LL);
      idCmdFirst = HDXA_QueryContextMenu(
                     *((HDSA *)this + 2),
                     0LL,
                     1u,
                     (__int64)&v11,
                     0LL,
                     0LL,
                     (__int64)a3,
                     0,
                     v9,
                     0LL,
                     0LL,
                     0LL);
      DSA_Destroy((HDSA)v9);
    }
  }
  return idCmdFirst;
}
