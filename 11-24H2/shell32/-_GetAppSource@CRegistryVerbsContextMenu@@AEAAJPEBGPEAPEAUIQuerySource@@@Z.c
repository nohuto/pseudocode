/*
 * XREFs of ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z @ 0x1803AF06C
 * Callers:
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180034DE8 (-_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z @ 0x1803AE560 (-GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::_GetAppSource(
        CRegistryVerbsContextMenu *this,
        const unsigned __int16 *a2,
        struct IQuerySource **a3)
{
  int VerbAssocObject; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  VerbAssocObject = CRegistryVerbsContextMenu::GetVerbAssocObject(
                      this,
                      (__int64)a2,
                      0x220000Fu,
                      (__int64)&GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a,
                      (__int64)&v6);
  if ( VerbAssocObject >= 0 )
    VerbAssocObject = (*(__int64 (__fastcall **)(__int64, GUID *, struct IQuerySource **))(*(_QWORD *)v6 + 32LL))(
                        v6,
                        &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                        a3);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
  return (unsigned int)VerbAssocObject;
}
