/*
 * XREFs of ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 * Callers:
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 *     _anonymous_namespace_::MoveCursor
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ChangeSize@Cursor@InputTraceLogging@@SAXII@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     GetCursorSizesIndexFromDpi
 *     zzzUpdateCursorImage
 */

void __fastcall CCursorSizes::zzzUpdateGlobalCursorSize(CCursorSizes *this, const struct tagPOINT *a2, char a3)
{
  unsigned __int64 *v4; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  char v8; // bp
  __int128 v9; // xmm6
  unsigned int v10; // r14d
  int v11; // ebp
  char v12; // di
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD v15[2]; // [rsp+20h] [rbp-38h] BYREF

  v4 = (unsigned __int64 *)((char *)this + 64);
  if ( !a3 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v4, 0);
    v6 = (unsigned __int64)*a2;
    if ( a2->x >= *((_DWORD *)this + 2) && (int)v6 < *((_DWORD *)this + 4) )
    {
      v7 = HIDWORD(v6);
      if ( (int)v7 >= *((_DWORD *)this + 3) && (int)v7 < *((_DWORD *)this + 5) )
      {
        if ( PsGetCurrentThreadId() == (HANDLE)v4[1] )
        {
          v4[1] = 0LL;
          W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v4);
        }
        else
        {
          ExReleasePushLockSharedEx(v4, 0);
          KeLeaveCriticalRegion();
        }
        return;
      }
    }
    CPushLock::ReleaseLock((CPushLock *)v4);
  }
  v8 = 0;
  v9 = 0LL;
  v10 = 0;
  CLockedInputSpaceRegion::CLockedInputSpaceRegion((__int64)v15);
  if ( (unsigned __int8)InputConfig::Mouse::RegionFromPoint((__int64)*a2, (__int64)v15, 0LL) )
  {
    v8 = 1;
    v9 = *(_OWORD *)v15[0];
    v10 = *(unsigned __int16 *)(v15[0] + 20LL);
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)v15[1]);
  if ( v8 )
  {
    CPushLock::AcquireLockExclusive((CPushLock *)v4);
    *(_OWORD *)((char *)this + 8) = v9;
    v11 = *((_DWORD *)this + 2 * (unsigned int)GetCursorSizesIndexFromDpi(v10) + 7);
    if ( v11 == *(_DWORD *)this )
    {
      v12 = 0;
    }
    else
    {
      v12 = 1;
      InputTraceLogging::Cursor::ChangeSize();
      *(_DWORD *)this = v11;
    }
    CPushLock::ReleaseLock((CPushLock *)v4);
    if ( v12 )
    {
      if ( IS_USERCRIT_OWNED_EXCLUSIVE(v14, v13) )
      {
        zzzUpdateCursorImage();
      }
      else
      {
        EnterCrit(1LL, 0LL);
        zzzUpdateCursorImage();
        UserSessionSwitchLeaveCritWithNonPaged();
      }
    }
  }
}
