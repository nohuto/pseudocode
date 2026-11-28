/*
 * XREFs of ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z @ 0x1803B687C
 * Callers:
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x1803B69B8 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B63B0 (-GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1803B71F8 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegistryVerbsContextMenu::_AddFirstItemToCommandArray(HDSA *this, int i, HDSA *a3)
{
  unsigned int v6; // r9d
  int TypeOfItem; // ebx
  PVOID ItemPtr; // rax
  unsigned __int16 *v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 pitem[260]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v13[260]; // [rsp+248h] [rbp+148h] BYREF

  memset_0(pitem, 0, 0x410uLL);
  TypeOfItem = CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, 0, pitem, v6);
  if ( TypeOfItem >= 0 )
  {
    v11 = 0LL;
    ItemPtr = DSA_GetItemPtr(this[18], i);
    TypeOfItem = CRegistryVerbsContextMenu::GetVerbAssocObject(
                   (CRegistryVerbsContextMenu *)this,
                   (__int64)ItemPtr + 16,
                   0x220000Eu,
                   (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   (__int64)&v11);
    if ( TypeOfItem >= 0 )
    {
      v10 = 0LL;
      TypeOfItem = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v11 + 24LL))(
                     v11,
                     33619975LL,
                     0LL,
                     &v10);
      if ( TypeOfItem >= 0 )
      {
        TypeOfItem = StringCchCopyW((char *)v13, 260LL, (char *)v10);
        if ( TypeOfItem >= 0 )
        {
          TypeOfItem = 0;
          if ( DSA_InsertItem(*a3, 0x7FFFFFFF, pitem) == -1 )
            TypeOfItem = -2147467259;
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v10);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  }
  return (unsigned int)TypeOfItem;
}
