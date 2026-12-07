/*
 * XREFs of Menus::DeleteItem
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleWithDescriptor
 *     memmove
 *     memset_0
 *     Menus::AdjustSubMenuReferenceIndexes
 *     Menus::DeferDestroyedMenuItemResources
 *     Menus::DestroyMenuTree
 *     Menus::DetachSubMenuReference
 *     Menus::FindSubMenuReference
 *     Menus::InvalidateMenuLayout
 *     Menus::ShrinkMenuItemCapacity
 *     Menus::UpdateCloseButtonIfNeeded
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qdDD
 */

char __fastcall Menus::DeleteItem(__int64 a1, __int64 a2, int a3, char a4)
{
  __int64 v5; // r14
  char v7; // bp
  char v8; // si
  char v9; // di
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // r15
  __int64 v16; // rax
  __int64 v17; // rsi
  int v18; // r12d
  __int64 *SubMenuReference; // rax
  unsigned int v20; // ebx
  int v21; // ecx
  __int64 v22; // rcx
  char v24; // si
  __int64 v25; // rax
  __int64 v26; // [rsp+20h] [rbp-78h]
  __int64 v27; // [rsp+28h] [rbp-70h]
  __int64 v28; // [rsp+38h] [rbp-60h]
  __int64 v29; // [rsp+60h] [rbp-38h]

  v5 = (unsigned int)a2;
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    UserSessionState = W32GetUserSessionState(a1);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      5u,
      0xEu,
      0x30u,
      (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
      a1,
      v5);
  }
  v11 = PtiCurrent(a1, a2);
  LOBYTE(v12) = 24;
  v29 = *((_QWORD *)v11 + 62);
  v13 = HMValidateHandleWithDescriptor(a1, v12, 0x20u);
  v14 = v13;
  if ( !v13
    || (v15 = *(_QWORD *)(v13 + 88), v16 = *(_QWORD *)(v13 + 40), *(_DWORD *)(v16 + 96) != a3)
    || (unsigned int)v5 >= *(_DWORD *)(v16 + 44)
    || !v15 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v7 = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qdDD(WPP_GLOBAL_Control->Logger, v7, v24, *(void **)(v25 + 56744), v26, v27, 0x31u, v28);
    }
    return 0;
  }
  v17 = v15 + 112 * v5;
  if ( !Menus::DeferDestroyedMenuItemResources(v14, v17) )
  {
    return 0;
  }
  v18 = *(_DWORD *)(v17 + 8);
  if ( *(_QWORD *)(v17 + 96) )
  {
    SubMenuReference = Menus::FindSubMenuReference(v14, v5);
    if ( SubMenuReference )
    {
      if ( a4 )
      {
        Menus::DestroyMenuTree(SubMenuReference[3]);
      }
      else
      {
        Menus::DetachSubMenuReference((__int64)SubMenuReference);
      }
    }
    *(_QWORD *)(v17 + 96) = 0LL;
    *(_QWORD *)(v17 + 104) = 0LL;
  }
  v20 = v5 + 1;
  v21 = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 44LL);
  if ( (unsigned int)v5 < v21 - 1 )
  {
    memmove((void *)(v15 + 112 * v5), (const void *)(v15 + 112LL * v20), 112LL * (unsigned int)(v21 - v5 - 1));
  }
  memset_0((void *)(v15 + 112LL * (unsigned int)--*(_DWORD *)(*(_QWORD *)(v14 + 40) + 44LL)), 0, 0x70uLL);
  Menus::AdjustSubMenuReferenceIndexes(v14, v20, -1);
  Menus::InvalidateMenuLayout(v22);
  Menus::UpdateCloseButtonIfNeeded(v14, v18);
  Menus::ShrinkMenuItemCapacity(v29, v14);
  return 1;
}
