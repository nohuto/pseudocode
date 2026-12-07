/*
 * XREFs of ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z
 * Callers:
 *     ?Resolve@CPinnedList@@W7EAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _CacheAppIDInIDList
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_DestroyCallback
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::Resolve(
        CPinnedList *this,
        HWND a2,
        unsigned int a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  struct CPinnedList *v8; // r14
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rax
  ITEMIDLIST *v11; // r15
  int v12; // edi
  const ITEMIDLIST **PidlOrAppID; // rax
  LPITEMIDLIST *v14; // rsi
  int v15; // ebx
  struct IShellLinkW *v16; // rdi
  int v17; // eax
  struct _ITEMIDLIST_RELATIVE *v18; // rcx
  struct IShellLinkW *v19; // [rsp+28h] [rbp-30h] BYREF
  struct _ITEMIDLIST_RELATIVE *v20; // [rsp+30h] [rbp-28h] BYREF
  HDSA hdsa[2]; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  v8 = (CPinnedList *)((char *)this - 16);
  if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 2) + 112LL))((char *)this - 16) )
  {
    return 2147942405LL;
  }
  v10 = (const struct _ITEMIDLIST_ABSOLUTE *)SHLogILFromFSIL((__int64)a4);
  v11 = (ITEMIDLIST *)v10;
  if ( v10 )
  {
    a4 = (const ITEMIDLIST *)v10;
  }
  *(_OWORD *)hdsa = 0LL;
  v12 = CPinList::Load(hdsa, v8);
  if ( v12 >= 0 )
  {
    PidlOrAppID = CPinList::FindPidlOrAppID(hdsa, a4, 0, 0LL);
    v14 = (LPITEMIDLIST *)PidlOrAppID;
    if ( PidlOrAppID )
    {
      v19 = 0LL;
      v15 = CPinList::LoadShellLink((CPinList *)hdsa, (struct PINENTRY *)PidlOrAppID, &v19);
      if ( v15 >= 0 )
      {
        v16 = v19;
        v15 = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))v19->lpVtbl->Resolve)(v19, a2, a3);
        if ( v15 )
        {
          if ( v15 >= 0 )
          {
            v15 = -2147023673;
          }
        }
        else
        {
          v19 = 0LL;
          v15 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IShellLinkW **))v16->lpVtbl->QueryInterface)(
                  v16,
                  &GUID_00000109_0000_0000_c000_000000000046,
                  &v19);
          if ( v15 >= 0 )
          {
            v15 = 1;
            if ( !((unsigned int (__fastcall *)(struct IShellLinkW *))v19->lpVtbl->GetIDList)(v19) )
            {
              v20 = 0LL;
              v17 = ((__int64 (__fastcall *)(struct IShellLinkW *, struct _ITEMIDLIST_RELATIVE **))v16->lpVtbl->GetIDList)(
                      v16,
                      &v20);
              v15 = v17;
              if ( v17 >= 0 )
              {
                if ( v17 )
                {
                  v15 = -2147467259;
                }
                else
                {
                  v15 = CacheAppIDInIDList(v20, &v20);
                  if ( v15 >= 0 )
                  {
                    ILFree(*v14);
                    v18 = v20;
                    *v14 = (LPITEMIDLIST)v20;
                    v15 = SHILClone((const ITEMIDLIST *)v18, a5);
                  }
                }
              }
            }
            ((void (__fastcall *)(struct IShellLinkW *))v19->lpVtbl->Release)(v19);
          }
        }
        ((void (__fastcall *)(struct IShellLinkW *))v16->lpVtbl->Release)(v16);
      }
      v12 = v15;
      if ( !v15 && (int)CPinList::Save(hdsa, v8) >= 0 )
      {
        CPinnedList::_DoNotifyPinListChange(v8, 0LL, 0);
      }
    }
    else
    {
      v12 = -2147023728;
    }
  }
  ILFree(v11);
  SafeRelease<IViewSettings>((__int64 *)&hdsa[1]);
  if ( hdsa[0] )
  {
    DSA_DestroyCallback(hdsa[0], PINENTRY::DestroyCallback, 0LL);
  }
  return (unsigned int)v12;
}
