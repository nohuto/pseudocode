/*
 * XREFs of ?SynchronizePendingCursorPosition@CMouseProcessor@@AEAAXPEAUtagPOINT@@@Z
 * Callers:
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ApiSetEditionInternalSetCursorPos
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall CMouseProcessor::SynchronizePendingCursorPosition(CMouseProcessor *this, struct tagPOINT *a2)
{
  struct W32_PUSH_LOCK *v2; // rdi
  char v5; // bl
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  char v12; // bp
  __int64 v13; // r8
  __int64 UserSessionState; // rax
  __int64 v15; // r9
  char v16; // [rsp+50h] [rbp+8h] BYREF
  __int64 v17; // [rsp+60h] [rbp+18h]

  v2 = (CMouseProcessor *)((char *)this + 3520);
  v5 = 0;
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 440, 0);
  v8 = *((_BYTE *)this + 4204);
  if ( v8 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20368) == *(_QWORD *)((char *)this + 4196) )
    {
      *((_BYTE *)this + 4204) = 0;
    }
    else
    {
      v5 = 1;
    }
  }
  W32ReleasePushLockExclusiveEx(v2, 0);
  if ( v5 )
  {
    ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v16);
    LODWORD(v11) = 0;
    v17 = 0LL;
    W32AcquirePushLockExclusiveEx((PULONG_PTR)v2, 0);
    v12 = *((_BYTE *)this + 4204);
    if ( v12 )
    {
      v11 = *(_QWORD *)((char *)this + 4196);
      v17 = v11;
      *((_BYTE *)this + 4204) = 0;
    }
    W32ReleasePushLockExclusiveEx(v2, 0);
    if ( v12 )
    {
      UserSessionState = W32GetUserSessionState(v10, v9);
      v9 = HIDWORD(v17);
      if ( *(_QWORD *)(UserSessionState + 20368) != __PAIR64__(HIDWORD(v17), v11) )
      {
        ApiSetEditionInternalSetCursorPos((unsigned int)v11, HIDWORD(v17), 6LL, v15);
      }
    }
    if ( !v16 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v13);
    }
  }
  if ( v8 )
  {
    if ( a2 )
    {
      *a2 = *(struct tagPOINT *)(W32GetUserSessionState(v10, v9) + 20368);
    }
  }
}
