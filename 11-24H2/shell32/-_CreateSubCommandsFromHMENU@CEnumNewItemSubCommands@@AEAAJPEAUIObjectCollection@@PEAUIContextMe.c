/*
 * XREFs of ?_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x18001E9D8
 * Callers:
 *     ?_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z @ 0x18001E148 (-_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180020670 (-GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180026860 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z @ 0x180034064 (-s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NXZ @ 0x1801F14CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?s_CreateSeparatorInstance@CNewItemSubCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E0334 (-s_CreateSeparatorInstance@CNewItemSubCommand@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEnumNewItemSubCommands::_CreateSubCommandsFromHMENU(
        CEnumNewItemSubCommands *this,
        struct IObjectCollection *a2,
        struct IContextMenu3 *a3,
        HMENU a4)
{
  int MenuItemCount; // r14d
  signed int Error; // ebx
  UINT v9; // edi
  HRESULT (__stdcall *GetCommandString)(IContextMenu3 *, UINT_PTR, UINT, UINT *, CHAR *, UINT); // r10
  unsigned __int64 v11; // rdx
  int CommandString; // eax
  HRESULT (__stdcall *AddObject)(IObjectCollection *, IUnknown *); // rax
  signed int v14; // eax
  const struct _GUID *v16; // rcx
  struct _GUID *v17; // [rsp+20h] [rbp-E0h]
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v19[2]; // [rsp+90h] [rbp-70h] BYREF
  struct _GUID v20; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v21[264]; // [rsp+E0h] [rbp-20h] BYREF

  MenuItemCount = GetMenuItemCount(a4);
  if ( MenuItemCount == -1 )
    Error = ResultFromKnownLastError();
  else
    Error = 0;
  memset_0(v21, 0, 0x208uLL);
  v9 = 0;
  if ( MenuItemCount > 0 )
  {
    while ( 1 )
    {
      if ( Error < 0 )
        return (unsigned int)Error;
      mii.cbSize = 80;
      mii.fMask = 450;
      memset_0(&mii.fType, 0, 0x48uLL);
      mii.dwTypeData = v21;
      mii.cch = 260;
      if ( GetMenuItemInfoW(a4, v9, 1024, &mii) )
        break;
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        goto LABEL_7;
LABEL_17:
      if ( (int)++v9 >= MenuItemCount )
        return (unsigned int)Error;
    }
    Error = 0;
LABEL_7:
    if ( (mii.fType & 0x800) != 0 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62059635>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62059635>::GetImpl'::`2'::impl) )
      {
        v19[0] = 0LL;
        Error = CNewItemSubCommand::s_CreateSeparatorInstance(v16, (void **)v19);
        if ( Error >= 0 )
          Error = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IUnknown *))a2->lpVtbl->AddObject)(
                    a2,
                    v19[0]);
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(v19);
      }
    }
    else
    {
      GetCommandString = a3->lpVtbl->GetCommandString;
      v11 = mii.wID - 1;
      if ( (char *)GetCommandString == (char *)CNewMenu::GetCommandString )
        CommandString = CNewMenu::GetCommandString((CNewMenu *)a3, v11, 0, 0LL, (char *)&v20, 0x40u);
      else
        CommandString = ((__int64 (__fastcall *)(struct IContextMenu3 *, unsigned __int64, _QWORD, _QWORD, struct _GUID *, int))GetCommandString)(
                          a3,
                          v11,
                          0LL,
                          0LL,
                          &v20,
                          64);
      Error = CommandString;
      if ( CommandString >= 0 )
      {
        v19[0] = 0LL;
        Error = CNewItemSubCommand::s_CreateInstance(
                  (const char *)&v20,
                  v21,
                  mii.hbmpItem,
                  mii.wID - 1,
                  v17,
                  (void **)v19);
        if ( Error >= 0 )
        {
          AddObject = a2->lpVtbl->AddObject;
          if ( (char *)AddObject == (char *)CEnumerableObjectCollection::AddObject )
            v14 = CEnumerableObjectCollection::AddObject((CEnumerableObjectCollection *)a2, v19[0]);
          else
            v14 = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IUnknown *))AddObject)(a2, v19[0]);
          Error = v14;
        }
        if ( v19[0] )
          ((void (__fastcall *)(struct IUnknown *))v19[0]->lpVtbl->Release)(v19[0]);
      }
    }
    goto LABEL_17;
  }
  return (unsigned int)Error;
}
