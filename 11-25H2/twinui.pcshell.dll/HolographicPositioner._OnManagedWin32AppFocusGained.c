/*
 * XREFs of ?_OnManagedWin32AppFocusGained@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIWin32ApplicationView@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?_FindViewHostItem@HolographicPositioner@@AEAA?AV?$ComPtr@UIViewHostItem@Holographic@Shell@Internal@Windows@@@WRL@Microsoft@@PEAUIApplicationView@@@Z
 *     ?_HandleControlLostForView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_IsDisplayContextHolographic@HolographicPositioner@@AEAA_NXZ
 *     ?_RaiseRequestNavigateToView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?IsHolographicWin32SlatesFeatureEnabled@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HolographicPositioner::_OnManagedWin32AppFocusGained(
        HolographicPositioner *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *),
        struct IWin32ApplicationView *a3)
{
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IWin32ApplicationView *v20; // [rsp+60h] [rbp+30h] BYREF
  int v21; // [rsp+68h] [rbp+38h] BYREF

  v20 = a3;
  HolographicPositioner::_FindViewHostItem((__int64)this, &v18, (__int64)a2);
  if ( !v18 )
  {
    return 0LL;
  }
  v21 = 6;
  v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *), int *))(*a2)[50])(
         a2,
         &v21);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v21 )
    {
      if ( v21 == 1 )
      {
        LOBYTE(v20) = 0;
        if ( (*(int (__fastcall **)(__int64, struct IWin32ApplicationView **))(*(_QWORD *)v18 + 80LL))(v18, &v20) >= 0
          && !(_BYTE)v20 )
        {
          v9 = HolographicPositioner::_RaiseRequestNavigateToView(this, a2);
          v10 = v9;
          if ( v9 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2323LL,
              (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
              (const char *)(unsigned int)v9);
            v11 = v18;
            if ( v18 )
            {
              v18 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            return v10;
          }
        }
      }
    }
    else if ( IsHolographicWin32SlatesFeatureEnabled() )
    {
      if ( !HolographicPositioner::_IsDisplayContextHolographic(this, v12, v13, v14) )
      {
        v15 = HolographicPositioner::_HandleControlLostForView(this, (struct IApplicationView *)a2);
        v10 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2338LL,
            (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
            (const char *)(unsigned int)v15);
          v16 = v18;
          if ( v18 )
          {
            v18 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          return v10;
        }
      }
    }
    v17 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2307LL,
    (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
    (const char *)(unsigned int)v5);
  v7 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v6;
}
