/*
 * XREFs of ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z
 * Callers:
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z
 *     ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegistryVerbsContextMenu::_AddFirstItemToCommandArray(HDSA *this, int i, HDSA *a3)
{
  int TypeOfItem; // ebx
  PVOID ItemPtr; // rax
  unsigned __int16 *v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 pitem[260]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v12[260]; // [rsp+248h] [rbp+148h] BYREF

  memset_0(pitem, 0, 0x410uLL);
  TypeOfItem = CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, 0, pitem);
  if ( TypeOfItem >= 0 )
  {
    v10 = 0LL;
    ItemPtr = DSA_GetItemPtr(this[18], i);
    TypeOfItem = CRegistryVerbsContextMenu::GetVerbAssocObject(
                   (CRegistryVerbsContextMenu *)this,
                   (__int64)ItemPtr + 16,
                   0x220000Eu,
                   (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   (__int64)&v10);
    if ( TypeOfItem >= 0 )
    {
      v9 = 0LL;
      TypeOfItem = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v10 + 24LL))(
                     v10,
                     33619975LL,
                     0LL,
                     &v9);
      if ( TypeOfItem >= 0 )
      {
        TypeOfItem = StringCchCopyW((char *)v12, 260LL, (char *)v9);
        if ( TypeOfItem >= 0 )
        {
          TypeOfItem = 0;
          if ( DSA_InsertItem(*a3, 0x7FFFFFFF, pitem) == -1 )
          {
            TypeOfItem = -2147467259;
          }
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v9);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
  }
  return (unsigned int)TypeOfItem;
}
