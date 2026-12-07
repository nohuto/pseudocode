/*
 * XREFs of ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z
 * Callers:
 *     ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ
 * Callees:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     Pidl_Set
 */

__int64 __fastcall CExplorerBrowser::_BrowseObjectInternal(__int64 this, const ITEMIDLIST *a2, __int64 a3)
{
  int v3; // r12d
  CExplorerBrowser *v5; // rsi
  int v6; // ebx
  signed int TravelLog; // edi
  int v8; // r13d
  int v9; // r14d
  __int64 v10; // r8
  ITEMIDLIST *v11; // rax
  ITEMIDLIST *v12; // rdi
  ITEMIDLIST *v13; // rax
  __int64 v14; // rcx
  int v15; // eax
  const struct _GUID *v16; // r9
  struct IBindCtx *v17; // rdx
  LPITEMIDLIST v19; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID pidl; // [rsp+38h] [rbp-18h] BYREF

  v3 = a3;
  v5 = (CExplorerBrowser *)this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      this,
      &Shell32_CExplorerBrowser_BrowseObjectInternal_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pidl);
  }
  v6 = 0;
  v19 = 0LL;
  TravelLog = -2147467259;
  v8 = 0;
  v9 = v3 & 0xF000;
  if ( (v3 & 0xF000) != 0 )
  {
    switch ( v9 )
    {
      case 0x1000:
        this = *((_QWORD *)v5 + 39);
        if ( this )
        {
          TravelLog = SHILCombine((const ITEMIDLIST *)this, a2, (struct _ITEMIDLIST_ABSOLUTE **)&v19);
        }
        break;
      case 0x2000:
        if ( !(unsigned int)ILIsEmpty(*((const struct _ITEMIDLIST_RELATIVE **)v5 + 39)) )
        {
          v11 = ILClone((LPCITEMIDLIST)this);
          v12 = v11;
          if ( v11 )
          {
            ILRemoveLastID(v11);
            v19 = v12;
            TravelLog = 0;
          }
          else
          {
            v19 = 0LL;
            TravelLog = -2147024882;
          }
        }
        break;
      case 0x4000:
      case 0x8000:
        *(_QWORD *)&pidl.Data1 = 0LL;
        TravelLog = CExplorerBrowser::GetTravelLog((LPVOID *)v5 + 17, (struct ITravelLog **)&pidl);
        if ( TravelLog >= 0 )
        {
          v10 = 0xFFFFFFFFLL;
          if ( v9 != 0x4000 )
          {
            v10 = 1LL;
          }
          TravelLog = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64))(**(_QWORD **)&pidl.Data1 + 48LL))(
                        *(_QWORD *)&pidl.Data1,
                        ((unsigned __int64)v5 + 136) & -(__int64)(v5 != 0LL),
                        v10);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&pidl.Data1 + 16LL))(*(_QWORD *)&pidl.Data1);
        }
        v8 = 1;
        break;
    }
  }
  else
  {
    if ( a2 )
    {
      v13 = ILClone(a2);
      this = -(__int64)v13;
      TravelLog = v13 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      TravelLog = -2147024809;
      v13 = 0LL;
    }
    v19 = v13;
  }
  if ( v19 && !(unsigned int)IsImmersivePicker(*((_QWORD *)v5 + 15)) )
  {
    v14 = *((_QWORD *)v5 + 15);
    *(_QWORD *)&pidl.Data1 = 0LL;
    v15 = IsFolderPicker(v14);
    v17 = 0LL;
    if ( !v15 )
    {
      v17 = (struct IBindCtx *)*((_QWORD *)v5 + 59);
    }
    if ( (int)ConvertTopViewIDList(v19, v17, &pidl, v16) >= 0 )
    {
      Pidl_Set((volatile __int64 *)&v19, *(const ITEMIDLIST **)&pidl.Data1);
      ILFree(*(LPITEMIDLIST *)&pidl.Data1);
    }
  }
  if ( TravelLog >= 0 && !v8 )
  {
    *((_DWORD *)v5 + 164) = 0;
    if ( (v3 & 0x100) != 0 )
    {
      if ( (unsigned int)IsCurrentTravelEntryAutoNavigated(
                           (struct IUnknown *)(-(__int64)(v5 != 0LL) & ((unsigned __int64)v5 + 16)),
                           0LL) )
      {
        v3 = 0x100000;
      }
      else
      {
        *((_DWORD *)v5 + 164) = 1;
      }
    }
    if ( (*((_BYTE *)v5 + 288) & 8) == 0 && (v3 & 0x100000) == 0 )
    {
      v6 = 1;
    }
    TravelLog = CExplorerBrowser::_BrowseToView(v5, v19, v6);
    ILFree(v19);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      this,
      &Shell32_CExplorerBrowser_BrowseObjectInternal_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pidl);
  }
  return (unsigned int)TravelLog;
}
