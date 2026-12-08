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

__int64 __fastcall FreeDesktop(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int32 v2; // esi
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserGdiSessionState; // rax
  _KPROCESS *v7; // rax
  __int64 v8; // rdi
  void *v9; // rdi
  void *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  char v15; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v15);
  if ( *(_QWORD *)(v1 + 224) )
  {
    CancelMagnificationInputTransform();
  }
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    MagpClearDesktopMonitorInputTransforms(v1);
    MagpResetDesktopMonitorRenderTransforms(v1);
  }
  CleanupIAMAccess((struct tagDESKTOP *)v1, v3);
  *(_DWORD *)(v1 + 48) |= 4u;
  Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline();
  UserGdiSessionState = W32GetUserGdiSessionState(v5, v4);
  FreeView(*(PRKPROCESS *)(UserGdiSessionState + 40), (struct tagDESKTOP *)v1);
  v7 = (_KPROCESS *)ReferenceDwmProcess();
  v8 = (__int64)v7;
  if ( v7 )
  {
    FreeView(v7, (struct tagDESKTOP *)v1);
    DereferenceDwmProcess(v8);
  }
  v9 = *(void **)(v1 + 136);
  if ( v9 )
  {
    RtlDestroyHeap(*(PVOID *)(v1 + 136));
    v2 = MmUnmapViewInSessionSpace(v9);
    ObfDereferenceObject(*(PVOID *)(v1 + 128));
  }
  v10 = *(void **)(v1 + 8);
  if ( v10 )
  {
    Win32FreePool(v10);
  }
  DeferrableUnlockObjectAssignment<tagWINDOWSTATION>((_QWORD **)(v1 + 40));
  if ( !v15 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  }
  return v2;
}
