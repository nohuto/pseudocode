/*
 * XREFs of ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 * Callers:
 *     UnmapDesktop
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ?GetDesktopName@@YAPEBGPEAUtagDESKTOP@@@Z
 *     _PostThreadMessage
 *     DwmAsyncDesktopFree
 *     DwmNotifyChildrenAddRemove
 *     Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline
 *     UnpackAffectedThreadList
 *     WPP_RECORDER_AND_TRACE_SF_qS
 *     zzzDecomposeDesktop
 */

__int64 __fastcall DestroyDesktop(struct tagDESKTOP *a1)
{
  __int64 v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  void *v7; // rbx
  _QWORD *v8; // rbx
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rdx
  char v17; // di
  char v18; // bp
  const unsigned __int16 *DesktopName; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  __int64 v23; // [rsp+20h] [rbp-38h]
  __int64 v24; // [rsp+28h] [rbp-30h]
  __int64 v25; // [rsp+30h] [rbp-28h]
  __int64 v26; // [rsp+38h] [rbp-20h]

  v2 = *((_QWORD *)a1 + 5);
  if ( (*((_DWORD *)a1 + 12) & 8) != 0 )
  {
    return 0LL;
  }
  if ( (unsigned int)Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = *((_QWORD *)a1 + 1);
    if ( v6 )
    {
      v5 = *(unsigned int *)(*(_QWORD *)v6 + 64LL);
      if ( (v5 & 1) != 0 )
      {
        v7 = (void *)ReferenceDwmApiPort(v5, v4);
        if ( v7 )
        {
          zzzDecomposeDesktop(a1, 0);
          DwmNotifyChildrenAddRemove(a1, 0);
          DwmAsyncDesktopFree(v7, ***((_QWORD ***)a1 + 1));
        }
      }
    }
  }
  v8 = (_QWORD *)*((_QWORD *)a1 + 675);
  if ( v8 )
  {
    v9 = (void *)v8[1];
    if ( v9 )
    {
      Win32FreePool(v9);
      v8[1] = 0LL;
    }
    Win32FreePool(v8);
    *((_QWORD *)a1 + 675) = 0LL;
  }
  if ( a1 == *(struct tagDESKTOP **)(W32GetUserSessionState(v5, v4) + 17968) )
  {
    UnpackAffectedThreadList(v11, v10);
  }
  v12 = v2 + 16;
  v13 = *(_QWORD *)(v2 + 16);
  if ( v13 )
  {
    v14 = *(_QWORD *)(v2 + 16);
    do
    {
      v13 = v14;
      if ( (struct tagDESKTOP *)v14 == a1 )
      {
        break;
      }
      v12 = v14 + 32;
      v13 = *(_QWORD *)(v14 + 32);
      v14 = v13;
    }
    while ( v13 );
  }
  if ( v13 )
  {
    LockObjectAssignment(v12, *((_QWORD *)a1 + 4));
    DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)a1 + 4);
  }
  v15 = *(_QWORD *)(v2 + 56);
  LockObjectAssignment((__int64)a1 + 32, *(_QWORD *)(v15 + 48));
  LockObjectAssignment(v15 + 48, (__int64)a1);
  PostThreadMessage(*(struct tagTHREADINFO **)(v15 + 16), 0x31Cu, 2uLL, 0LL);
  *((_DWORD *)a1 + 12) |= 8u;
  v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    DesktopName = GetDesktopName(a1, v16);
    UserSessionState = W32GetUserSessionState(v21, v20);
    WPP_RECORDER_AND_TRACE_SF_qS(
      WPP_GLOBAL_Control->Logger,
      v17,
      v18,
      *(void **)(UserSessionState + 56744),
      v23,
      v24,
      v25,
      v26,
      (char)a1,
      (const char *)DesktopName);
  }
  return 1LL;
}
