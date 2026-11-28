/*
 * XREFs of ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800C04C0
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x1800D0A50 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x1800C05DC (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinnedList::QueryContextMenu(
        CPinnedList *this,
        HMENU a2,
        UINT a3,
        int a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 *v6; // rdi
  __int64 result; // rax
  __int64 v12; // rax
  UINT uID[4]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-248h] BYREF

  v6 = (__int64 *)((char *)this - 8);
  result = CPinnedList::_ShouldAddMenu((CPinnedList *)((char *)this - 8), a6);
  if ( !(_DWORD)result )
  {
    if ( (*(unsigned int (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 1) + 72LL))(
           (char *)this + 8,
           *((_QWORD *)this + 11)) )
    {
      *((_DWORD *)this + 20) = 0;
      if ( !(unsigned int)IsProcessAnExplorer() )
        return 2LL;
    }
    else
    {
      *((_DWORD *)this + 20) = 1;
    }
    v12 = *v6;
    uID[0] = 0;
    if ( (*(int (__fastcall **)(__int64 *, UINT *))(v12 + 128))(v6, uID) >= 0 )
    {
      if ( LoadStringW(g_hinst, uID[0], Buffer, 260) )
        InsertMenuW(a2, a3, 0x400u, (unsigned int)(a4 + *((_DWORD *)this + 20)), Buffer);
    }
    return 2LL;
  }
  return result;
}
