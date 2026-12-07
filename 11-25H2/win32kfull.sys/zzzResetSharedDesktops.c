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

__int64 __fastcall zzzResetSharedDesktops(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // rbx
  unsigned int v8; // r14d
  __int128 *PhysicalScreenRect; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r10
  int v15; // r11d
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
  HRGN v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  struct tagWND **v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rbx
  unsigned int v36; // edi
  unsigned int v37; // esi
  _DWORD *v38; // r8
  __int64 v40; // [rsp+20h] [rbp-38h]
  HRGN EmptyRgn; // [rsp+28h] [rbp-30h] BYREF
  __int128 v42; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 40);
  v8 = a2;
  PhysicalScreenRect = GetPhysicalScreenRect(&v42, a2);
  v14 = *(_QWORD *)(v4 + 16);
  v42 = *PhysicalScreenRect;
  if ( v14 )
  {
    v15 = DWORD2(v42);
    v13 = v42;
    v10 = DWORD1(v42);
    v12 = HIDWORD(*((_QWORD *)&v42 + 1));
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
  UserSessionState = W32GetUserSessionState(v18, v17);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v20 = EmptyRgn;
  v23 = W32GetUserSessionState(v22, v21);
  GreSelectVisRgn(*(_QWORD *)(*(_QWORD *)(v23 + 44480) + 64LL), (__int64)v20, 1LL);
  v26 = W32GetUserSessionState(v25, v24);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v26 + 44480) + 48LL));
  zzzUpdateWindowsAfterModeChange(v8, a3);
  v27 = *(struct tagWND ***)(a1 + 8);
  v28 = *((unsigned int *)*v27 + 16);
  if ( (v28 & 1) == 0 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache(v27[3], 0LL, 0LL);
  }
  v29 = W32GetUserSessionState(v27, v28);
  CCursorClip::ClearClip(*(_QWORD *)(v29 + 37424));
  if ( a4
    && (v32 = W32GetUserSessionState(v31, v30),
        MonitorFromPoint(*(_QWORD *)(*(_QWORD *)(v32 + 21056) + 4960LL), 0, 0x12u)) )
  {
    v35 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v31, v30) + 21056) + 4960LL);
    v36 = HIDWORD(v35);
    v37 = v35;
  }
  else
  {
    v34 = *(_QWORD *)(W32GetUserSessionState(v31, v30) + 44480);
    v38 = *(_DWORD **)(*(_QWORD *)(v34 + 104) + 40LL);
    LODWORD(v40) = (v38[9] - v38[7]) / 2;
    v37 = v40;
    v33 = (unsigned int)((v38[10] - v38[8]) >> 31);
    LODWORD(v33) = (v38[10] - v38[8]) % 2;
    HIDWORD(v40) = (v38[10] - v38[8]) / 2;
    v36 = HIDWORD(v40);
    v35 = v40;
  }
  *(_QWORD *)(W32GetUserSessionState(v34, v33) + 37408) = v35;
  return zzzInternalSetCursorPos(v37, v36, 2, 0);
}
