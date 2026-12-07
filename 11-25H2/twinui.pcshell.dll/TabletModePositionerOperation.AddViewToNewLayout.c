/*
 * XREFs of ?AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP_LAYOUT_INSERT_LOCATION@@@Z
 * Callers:
 *     ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z
 * Callees:
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModePositionerOperation::AddViewToNewLayout(
        __int64 a1,
        struct IApplicationView *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebp
  int ViewLayoutBehaviorFlags; // eax
  unsigned int v9; // ebx
  int Instance_View; // eax
  __int64 v11; // rdx
  int v13; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a4;
  v13 = 0;
  ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(a2, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&v13, a3, a4);
  v9 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags >= 0 )
  {
    v14[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    Instance_View = CAppLayoutItem::s_CreateInstance_View(
                      (__int64)a2,
                      v13,
                      (__int64)&GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
                      v14);
    v9 = Instance_View;
    if ( Instance_View >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v14[0] + 104LL))(v14[0], 0LL, a3);
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14[0] + 104LL))(v14[0], 1LL, a3);
      Instance_View = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 224LL))(
                        *(_QWORD *)(a1 + 64),
                        v14[0],
                        v4,
                        0LL);
      v9 = Instance_View;
      if ( Instance_View >= 0 )
      {
        v9 = 0;
        goto LABEL_9;
      }
      v11 = 397LL;
    }
    else
    {
      v11 = 393LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)Instance_View);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    return v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    390LL,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
    (const char *)(unsigned int)ViewLayoutBehaviorFlags);
  return v9;
}
