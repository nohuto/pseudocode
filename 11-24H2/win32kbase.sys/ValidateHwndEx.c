/*
 * XREFs of ValidateHwndEx
 * Callers:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 *     ?GetQueue@CPointerInfoNode@@QEAAPEAVCInputDest@@PEAH@Z
 *     ?IsEqualByWindowHandle@CInputDest@@QEBA_NPEAXW4HandleValidationType@1@@Z
 *     ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 *     EtwTraceInputProcessDelay
 *     EtwTraceMessageCheckDelay
 *     NtUserGetDC
 *     NtUserSetAdditionalForegroundBoostProcesses
 *     UserGetDesktopDC
 *     ValidateHwnd
 *     ValidateHwndStrict
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AccessCheckOptions@1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     EtwTraceUIPIHandleValidationError
 *     IsHandleEntrySecure
 *     UserSetLastError
 */

__int64 __fastcall ValidateHwndEx(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  int v4; // edi
  int v5; // r12d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 UserSessionState; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rsi
  __int64 v20; // rdi
  __int16 v21; // ax
  struct tagTHREADINFO *v22; // rax
  __int64 v23; // rdi
  struct tagTHREADINFO *v24; // rbx
  struct tagPROCESSINFO **v25; // rsi
  int (*v26)(void); // rax
  __int64 v27; // r12
  __int64 v28; // r13
  __int64 (__fastcall *v29)(__int64, __int64); // rax
  __int64 UserGdiSessionState; // rax
  struct tagPROCESSINFO *v31; // rdx
  int v32; // ecx

  v3 = a3;
  v4 = (unsigned __int16)a1;
  v5 = a2;
  if ( (unsigned __int64)(unsigned __int16)a1 >= *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21056)
                                                           + 8LL) )
  {
    goto LABEL_29;
  }
  UserSessionState = W32GetUserSessionState(v8, v7, v9);
  v14 = *(_QWORD *)(UserSessionState + 21072)
      + (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v12, v11, v13) + 21080) * v4);
  v18 = W32GetUserSessionState(v16, v15, v17);
  v19 = *(_QWORD *)(v18 + 21016);
  v20 = 5LL * (unsigned int)((v14 - *(_QWORD *)(v18 + 21072)) >> 5);
  v21 = WORD1(a1) & 0x7FFF;
  if ( (WORD1(a1) & 0x7FFF) != *(_WORD *)(v14 + 26) && v21 != 0x7FFF && (v21 || !PsGetCurrentProcessWow64Process()) )
  {
    goto LABEL_29;
  }
  if ( *(_BYTE *)(v14 + 24) != 1 )
  {
    goto LABEL_29;
  }
  v22 = PtiCurrent();
  v23 = *(_QWORD *)(v19 + 8 * v20);
  v24 = v22;
  if ( !v23
    || (v25 = *(struct tagPROCESSINFO ***)(v23 + 16), (*(_BYTE *)(v14 + 25) & 1) != 0)
    || v5
    && v25 != (struct tagPROCESSINFO **)v22
    && *(_QWORD *)(v23 + 24) != *((_QWORD *)v22 + 62)
    && (_InterlockedCompareExchange((volatile signed __int32 *)v22 + 134, 0, 0) & 4) == 0
    && ((v26 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 472LL)) == 0LL
     || v26() < 0
     || (v27 = *(_QWORD *)(v23 + 24),
         v28 = *((_QWORD *)v24 + 58),
         (v29 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 480LL)) == 0LL)
     || !v29(v28, v27)) )
  {
LABEL_29:
    v32 = 1400;
    goto LABEL_30;
  }
  if ( v3 && *((_DWORD *)v25[58] + 220) != 1 )
  {
    v3 = 0;
  }
  if ( *((_BYTE *)v24 + 1796) == 1 )
  {
    if ( v25 )
    {
      if ( !UIPrivilegeIsolation::CheckAccess(
              (*((_QWORD *)v24 + 58) + 296LL) & -(__int64)(*((_QWORD *)v24 + 58) != 0LL),
              ((unsigned __int64)v25[58] + 296) & -(__int64)(v25[58] != 0LL),
              v3 != 0) )
      {
        UserGdiSessionState = W32GetUserGdiSessionState();
        v31 = v25[58];
        if ( *(_QWORD *)v31 != *(_QWORD *)(UserGdiSessionState + 40) )
        {
          EtwTraceUIPIHandleValidationError(*((PEPROCESS **)v24 + 58), v31, a1, *(_BYTE *)(v14 + 24));
          v32 = 5;
LABEL_30:
          UserSetLastError(v32);
          return 0LL;
        }
      }
    }
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v24 + 134, 0, 0) & 0x20000000) != 0
    && !(unsigned int)IsHandleEntrySecure(a1, (struct _HANDLEENTRY *)v14) )
  {
    UserSetLastError(1400);
    return 0LL;
  }
  return v23;
}
