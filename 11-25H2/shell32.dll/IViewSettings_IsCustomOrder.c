/*
 * XREFs of ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z
 * Callers:
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 * Callees:
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IViewSettings_IsCustomOrder(struct IViewSettings *a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-28h] BYREF
  CEnumExplorerCommandOverDPA *v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(struct IViewSettings *, GUID *, CEnumExplorerCommandOverDPA **))(*(_QWORD *)a1 + 80LL))(
           a1,
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v4) >= 0 )
    {
      v3 = 0;
      if ( (*(int (__fastcall **)(CEnumExplorerCommandOverDPA *, int *))(*(_QWORD *)v4 + 24LL))(v4, &v3) >= 0 )
      {
        LOBYTE(v1) = v3 == 0;
      }
    }
    ATL::CComPtr<ISortColumnArray>::~CComPtr<ISortColumnArray>(&v4);
  }
  return v1;
}
