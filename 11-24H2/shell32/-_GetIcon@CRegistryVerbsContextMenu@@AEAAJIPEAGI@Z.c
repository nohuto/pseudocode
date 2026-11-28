/*
 * XREFs of ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1803AF29C
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18002E450 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x180035140 (-_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::_GetIcon(HDSA *this, int a2, char *a3, unsigned int a4)
{
  __int64 v4; // r14
  int AssocObject; // ebx
  struct IAssociationElement *v9; // rbx
  int (__fastcall *v10)(struct IAssociationElement *, __int64, char *, LPVOID *); // rdi
  char *ItemPtr; // rax
  struct IAssociationElement *v12; // rbx
  __int64 (__fastcall *v13)(struct IAssociationElement *, __int64, char *, LPVOID *); // rdi
  char *v14; // rax
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  struct IAssociationElement *v17; // [rsp+38h] [rbp-50h] BYREF

  v4 = a4;
  v17 = 0LL;
  AssocObject = CRegistryVerbsContextMenu::_GetAssocObject((CRegistryVerbsContextMenu *)this, &v17);
  if ( AssocObject >= 0 )
  {
    pv = 0LL;
    v9 = v17;
    v10 = *(int (__fastcall **)(struct IAssociationElement *, __int64, char *, LPVOID *))(*(_QWORD *)v17 + 24LL);
    ItemPtr = (char *)DSA_GetItemPtr(this[18], a2);
    if ( v10(v9, 34013203LL, ItemPtr + 16, &pv) >= 0
      || (v12 = v17,
          v13 = *(__int64 (__fastcall **)(struct IAssociationElement *, __int64, char *, LPVOID *))(*(_QWORD *)v17 + 24LL),
          v14 = (char *)DSA_GetItemPtr(this[18], a2),
          AssocObject = v13(v12, 33619975LL, v14 + 16, &pv),
          AssocObject >= 0) )
    {
      AssocObject = StringCchCopyW(a3, v4, (char *)pv);
      CoTaskMemFree(pv);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  return (unsigned int)AssocObject;
}
