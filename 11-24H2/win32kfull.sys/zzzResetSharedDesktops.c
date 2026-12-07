/*
 * XREFs of zzzResetSharedDesktops
 * Callers:
 *     <none>
 * Callees:
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     __security_check_cookie
 *     _MonitorFromPoint
 *     CalcVisRgn
 *     GetPhysicalScreenRect
 *     zzzLockDisplayAreaAndInvalidateDCCache
 *     zzzUpdateWindowsAfterModeChange
 */

__int64 __fastcall zzzResetSharedDesktops(__int64 a1, unsigned int a2, int a3, int a4)
{
  __int64 v4; // rbx
  __int128 *PhysicalScreenRect; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r10
  int v15; // r11d
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 UserSessionState; // rax
  HRGN v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  struct tagWND **v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rbx
  unsigned int v30; // edi
  unsigned int v31; // esi
  _DWORD *v32; // r8
  __int64 v34; // [rsp+20h] [rbp-38h]
  HRGN EmptyRgn; // [rsp+28h] [rbp-30h] BYREF
  __int128 v36; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 40);
  PhysicalScreenRect = GetPhysicalScreenRect(&v36);
  v14 = *(_QWORD *)(v4 + 16);
  v36 = *PhysicalScreenRect;
  if ( v14 )
  {
    v15 = DWORD2(v36);
    v13 = v36;
    v10 = DWORD1(v36);
    v12 = HIDWORD(*((_QWORD *)&v36 + 1));
    do
    {
      v16 = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 24LL);
      *(_DWORD *)(*(_QWORD *)(v16 + 40) + 88LL) = v13;
      *(_DWORD *)(*(_QWORD *)(v16 + 40) + 92LL) = v10;
      *(_DWORD *)(*(_QWORD *)(v16 + 40) + 96LL) = v15;
      *(_DWORD *)(*(_QWORD *)(v16 + 40) + 100LL) = v12;
      v11 = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 24LL);
      *(_DWORD *)(*(_QWORD *)(v11 + 40) + 104LL) = v13;
      *(_DWORD *)(*(_QWORD *)(v11 + 40) + 108LL) = v10;
      *(_DWORD *)(*(_QWORD *)(v11 + 40) + 112LL) = v15;
      *(_DWORD *)(*(_QWORD *)(v11 + 40) + 116LL) = v12;
      v14 = *(_QWORD *)(v14 + 32);
    }
    while ( v14 );
  }
  EmptyRgn = (HRGN)CreateEmptyRgn(v11, v10, v12, v13);
  CalcVisRgn(&EmptyRgn, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL), *(struct tagWND **)(*(_QWORD *)(a1 + 8) + 24LL), 1);
  UserSessionState = W32GetUserSessionState(v17);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v19 = EmptyRgn;
  v21 = W32GetUserSessionState(v20);
  GreSelectVisRgn(*(_QWORD *)(*(_QWORD *)(v21 + 44480) + 64LL), (__int64)v19, 1LL);
  v23 = W32GetUserSessionState(v22);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v23 + 44480) + 48LL));
  zzzUpdateWindowsAfterModeChange(a2, a3);
  v24 = *(struct tagWND ***)(a1 + 8);
  if ( (*((_DWORD *)*v24 + 16) & 1) == 0 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache(v24[3], 0LL, 0LL);
  }
  v25 = W32GetUserSessionState(v24);
  CCursorClip::ClearClip(*(_QWORD *)(v25 + 37424));
  if ( a4
    && (v27 = W32GetUserSessionState(v26), MonitorFromPoint(*(_QWORD *)(*(_QWORD *)(v27 + 21056) + 4960LL), 0, 0x12u)) )
  {
    v29 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v26) + 21056) + 4960LL);
    v30 = HIDWORD(v29);
    v31 = v29;
  }
  else
  {
    v28 = *(_QWORD *)(W32GetUserSessionState(v26) + 44480);
    v32 = *(_DWORD **)(*(_QWORD *)(v28 + 104) + 40LL);
    LODWORD(v34) = (v32[9] - v32[7]) / 2;
    v31 = v34;
    HIDWORD(v34) = (v32[10] - v32[8]) / 2;
    v30 = HIDWORD(v34);
    v29 = v34;
  }
  *(_QWORD *)(W32GetUserSessionState(v28) + 37408) = v29;
  return zzzInternalSetCursorPos(v31, v30, 2, 0);
}
