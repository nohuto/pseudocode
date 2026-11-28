/*
 * XREFs of ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18018EC2C
 * Callers:
 *     ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ @ 0x1802CC31C (-_OnBrowseObject@CExplorerBrowser@@AEAAJXZ.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042B64 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073370 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800823EC (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     Pidl_Set @ 0x18008FF50 (Pidl_Set.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1801911B0 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x180217290 (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x18053CAC8 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  struct IUnknown *v14; // rcx
  int v15; // eax
  const unsigned __int16 *v16; // rdx
  LPITEMIDLIST v18; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST pidl[2]; // [rsp+38h] [rbp-18h] BYREF

  v3 = a3;
  v5 = (CExplorerBrowser *)this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      this,
      &Shell32_CExplorerBrowser_BrowseObjectInternal_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pidl);
  v6 = 0;
  v18 = 0LL;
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
          TravelLog = SHILCombine((const ITEMIDLIST *)this, a2, (struct _ITEMIDLIST_ABSOLUTE **)&v18);
        break;
      case 0x2000:
        if ( !(unsigned int)ILIsEmpty(*((const struct _ITEMIDLIST_RELATIVE **)v5 + 39)) )
        {
          v11 = ILClone((LPCITEMIDLIST)this);
          v12 = v11;
          if ( v11 )
          {
            ILRemoveLastID(v11);
            v18 = v12;
            TravelLog = 0;
          }
          else
          {
            v18 = 0LL;
            TravelLog = -2147024882;
          }
        }
        break;
      case 0x4000:
      case 0x8000:
        pidl[0] = 0LL;
        TravelLog = CExplorerBrowser::GetTravelLog((CExplorerBrowser *)((char *)v5 + 136), (struct ITravelLog **)pidl);
        if ( TravelLog >= 0 )
        {
          v10 = 0xFFFFFFFFLL;
          if ( v9 != 0x4000 )
            v10 = 1LL;
          TravelLog = (*(__int64 (__fastcall **)(LPITEMIDLIST, unsigned __int64, __int64))(*(_QWORD *)pidl[0] + 48LL))(
                        pidl[0],
                        ((unsigned __int64)v5 + 136) & -(__int64)(v5 != 0LL),
                        v10);
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)pidl[0] + 16LL))(pidl[0]);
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
    v18 = v13;
  }
  if ( v18 && !IsImmersivePicker(*((struct IUnknown **)v5 + 15)) )
  {
    v14 = (struct IUnknown *)*((_QWORD *)v5 + 15);
    pidl[0] = 0LL;
    v15 = IsFolderPicker(v14);
    v16 = 0LL;
    if ( !v15 )
      v16 = (const unsigned __int16 *)*((_QWORD *)v5 + 59);
    if ( (int)ConvertTopViewIDList((const struct _ITEMIDLIST_ABSOLUTE *)v18, v16, (struct _ITEMIDLIST_ABSOLUTE **)pidl) >= 0 )
    {
      Pidl_Set((volatile __int64 *)&v18, pidl[0]);
      ILFree(pidl[0]);
    }
  }
  if ( TravelLog >= 0 && !v8 )
  {
    *((_DWORD *)v5 + 164) = 0;
    if ( (v3 & 0x100) != 0 )
    {
      if ( IsCurrentTravelEntryAutoNavigated(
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
      v6 = 1;
    TravelLog = CExplorerBrowser::_BrowseToView(v5, v18, v6);
    ILFree(v18);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      this,
      &Shell32_CExplorerBrowser_BrowseObjectInternal_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pidl);
  return (unsigned int)TravelLog;
}
