/*
 * XREFs of FreeDesktop
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?FreeView@@YAXPEAU_EPROCESS@@PEAUtagDESKTOP@@@Z
 *     _CancelMagnificationInputTransform
 *     CleanupIAMAccess
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline
 *     MagpClearDesktopMonitorInputTransforms
 *     MagpResetDesktopMonitorRenderTransforms
 */

__int64 __fastcall FreeDesktop(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int32 v3; // esi
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserGdiSessionState; // rax
  _KPROCESS *v8; // rax
  __int64 v9; // rdi
  void *v10; // rdi
  void *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  char v16; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v16, a2);
  if ( *(_QWORD *)(v2 + 224) )
  {
    CancelMagnificationInputTransform();
  }
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    MagpClearDesktopMonitorInputTransforms(v2);
    MagpResetDesktopMonitorRenderTransforms(v2);
  }
  CleanupIAMAccess((struct tagDESKTOP *)v2, v4);
  *(_DWORD *)(v2 + 48) |= 4u;
  Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline();
  UserGdiSessionState = W32GetUserGdiSessionState(v6, v5);
  FreeView(*(PRKPROCESS *)(UserGdiSessionState + 40), (struct tagDESKTOP *)v2);
  v8 = (_KPROCESS *)ReferenceDwmProcess();
  v9 = (__int64)v8;
  if ( v8 )
  {
    FreeView(v8, (struct tagDESKTOP *)v2);
    DereferenceDwmProcess(v9);
  }
  v10 = *(void **)(v2 + 136);
  if ( v10 )
  {
    RtlDestroyHeap(*(PVOID *)(v2 + 136));
    v3 = MmUnmapViewInSessionSpace(v10);
    ObfDereferenceObject(*(PVOID *)(v2 + 128));
  }
  v11 = *(void **)(v2 + 8);
  if ( v11 )
  {
    Win32FreePool(v11);
  }
  DeferrableUnlockObjectAssignment<tagWINDOWSTATION>((_QWORD **)(v2 + 40));
  if ( !v16 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
  }
  return v3;
}
