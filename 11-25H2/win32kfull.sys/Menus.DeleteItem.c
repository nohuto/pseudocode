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
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // r15
  __int64 v17; // rax
  __int64 v18; // rsi
  int v19; // r12d
  __int64 *SubMenuReference; // rax
  __int64 v21; // rdx
  unsigned int v22; // ebx
  int v23; // ecx
  __int64 v24; // rcx
  char v26; // si
  __int64 v27; // rax
  __int64 v28; // [rsp+20h] [rbp-78h]
  __int64 v29; // [rsp+28h] [rbp-70h]
  __int64 v30; // [rsp+38h] [rbp-60h]
  __int64 v31; // [rsp+60h] [rbp-38h]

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
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      5u,
      0xEu,
      0x30u,
      (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
      a1,
      v5);
  }
  v11 = PtiCurrent();
  LOBYTE(v12) = 24;
  v31 = *((_QWORD *)v11 + 62);
  v13 = HMValidateHandleWithDescriptor(a1, v12, 0x20u);
  v15 = v13;
  if ( !v13
    || (v16 = *(_QWORD *)(v13 + 88), v17 = *(_QWORD *)(v13 + 40), *(_DWORD *)(v17 + 96) != a3)
    || (unsigned int)v5 >= *(_DWORD *)(v17 + 44)
    || !v16 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v7 = 0;
    }
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_qdDD(WPP_GLOBAL_Control->Logger, v7, v26, *(void **)(v27 + 56744), v28, v29, 0x31u, v30);
    }
    return 0;
  }
  v18 = v16 + 112 * v5;
  if ( !Menus::DeferDestroyedMenuItemResources(v15, v18) )
  {
    return 0;
  }
  v19 = *(_DWORD *)(v18 + 8);
  if ( v19 == 61472 )
  {
    *(_DWORD *)(*(_QWORD *)(v15 + 40) + 40LL) &= ~0x1000u;
  }
  if ( *(_QWORD *)(v18 + 96) )
  {
    SubMenuReference = Menus::FindSubMenuReference(v15, v5);
    if ( SubMenuReference )
    {
      if ( a4 )
      {
        Menus::DestroyMenuTree(SubMenuReference[3], v21);
      }
      else
      {
        Menus::DetachSubMenuReference((__int64)SubMenuReference);
      }
    }
    *(_QWORD *)(v18 + 96) = 0LL;
    *(_QWORD *)(v18 + 104) = 0LL;
  }
  v22 = v5 + 1;
  v23 = *(_DWORD *)(*(_QWORD *)(v15 + 40) + 44LL);
  if ( (unsigned int)v5 < v23 - 1 )
  {
    memmove((void *)(v16 + 112 * v5), (const void *)(v16 + 112LL * v22), 112LL * (unsigned int)(v23 - v5 - 1));
  }
  memset_0((void *)(v16 + 112LL * (unsigned int)--*(_DWORD *)(*(_QWORD *)(v15 + 40) + 44LL)), 0, 0x70uLL);
  Menus::AdjustSubMenuReferenceIndexes(v15, v22, -1);
  Menus::InvalidateMenuLayout(v24);
  Menus::UpdateCloseButtonIfNeeded(v15, v19);
  Menus::ShrinkMenuItemCapacity(v31, v15);
  return 1;
}
