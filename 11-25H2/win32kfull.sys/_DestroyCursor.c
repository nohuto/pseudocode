/*
 * XREFs of ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 * Callers:
 *     ?_CleanupUnneededSystemCursorSizes@@YAXI@Z
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     ?DestroyAniIcon@@YAHPEAUtagACON@@@Z
 *     ?DestroyCursorIfNotRoot@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 *     ?zzzSetSystemImage@@YAXPEAUtagCURSOR@@0@Z
 *     DestroyClassSmIcon
 *     DestroyUnlockedCursor
 *     DestroyWindowSmIcon
 *     NtUserDestroyCursor
 * Callees:
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 *     ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?CleanupCursorObject@@YAXPEAUtagCURSOR@@@Z
 *     ?DestroyEmptyCursorObject@@YAXPEAUtagCURSOR@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

bool __fastcall _DestroyCursor(struct tagCURSOR *a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v4; // esi
  int v5; // r14d
  int v6; // ebp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // r15
  __int64 v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  struct tagCURSOR **v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r12
  unsigned int v19; // r12d
  int v20; // eax
  struct tagCURSOR *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  struct tagCURSOR *v24; // rcx
  __int64 v25; // rdx
  __int64 UserGdiSessionState; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  struct tagCURSOR *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v43; // [rsp+68h] [rbp+10h]
  struct tagCURSOR *v44; // [rsp+70h] [rbp+18h]

  v43 = a2;
  v2 = 0;
  v44 = (struct tagCURSOR *)*((_QWORD *)a1 + 6);
  v4 = 0;
  v5 = 0;
  v6 = 1;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 20944) )
  {
    v42 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 954);
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v8, v7) + 20944) )
  {
    IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v42, a1);
    v10 = PtiCurrent();
    v11 = *((_QWORD *)a1 + 3);
    v12 = *((_QWORD *)v10 + 58);
    UserSessionState = W32GetUserSessionState(v14, v13);
    v17 = 1LL;
    v18 = UserSessionState + 44352;
    while ( v2 < 5 )
    {
      v16 = (struct tagCURSOR **)(v18 + 16LL * v2);
      if ( *v16 == a1 )
      {
        if ( !HMAssignmentUnlock((__int64)v16) )
        {
          IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v42);
          return 1;
        }
        v17 = 1LL;
      }
      ++v2;
    }
    v19 = v43;
    if ( v43 )
    {
      if ( v43 == 1 )
      {
        if ( !v11 )
        {
          v6 = *((_DWORD *)a1 + 20) & 1;
          goto LABEL_12;
        }
        if ( (*((_DWORD *)a1 + 20) & 0x84) != 0 )
        {
LABEL_12:
          v4 = 1;
          goto LABEL_16;
        }
        if ( v11 != v12 )
        {
          UserSetLastError(1435);
          v17 = 1LL;
          goto LABEL_29;
        }
      }
      else if ( v43 == 2 && !v11 )
      {
        goto LABEL_12;
      }
    }
    else
    {
      UserGdiSessionState = W32GetUserGdiSessionState(v16, 1LL);
      ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(UserGdiSessionState + 40));
      v29 = ProcessWin32Process;
      if ( ProcessWin32Process )
      {
        v29 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
      }
      if ( *(_QWORD *)(_HMPkheFromObject((__int64)a1) + 8) == v29 )
      {
        v32 = *(_QWORD *)(W32GetUserGdiSessionState(v31, v30) + 40);
        if ( PsGetCurrentProcess(v34, v33, v35, v36) == v32 )
        {
          FixupGlobalCursor((__int64)a1, v12);
        }
      }
    }
    v20 = HMMarkObjectDestroy((__int64)a1);
    v17 = 1LL;
    if ( v20 )
    {
      *((_DWORD *)a1 + 20) |= 0x2000u;
      goto LABEL_16;
    }
LABEL_29:
    v4 = 1;
    v6 = 0;
LABEL_16:
    v21 = v44;
    if ( v44 != a1 && (*(_DWORD *)(*((_QWORD *)a1 + 6) + 80LL) & 0x2000) != 0 )
    {
      v5 = 1;
    }
    if ( v4 )
    {
      if ( v5 )
      {
        v37 = a1;
        do
        {
          *((_QWORD *)v37 + 6) = a1;
          v37 = (struct tagCURSOR *)*((_QWORD *)v37 + 5);
        }
        while ( v37 );
      }
    }
    else
    {
      v23 = *(_QWORD *)(W32GetUserSessionState(v16, 1LL) + 37512);
      if ( v23 == *((_QWORD *)a1 + 6) )
      {
        *(_QWORD *)(W32GetUserSessionState(v23, v22) + 37512) = 0LL;
        *(_QWORD *)(W32GetUserSessionState(v39, v38) + 37520) = 0LL;
      }
      if ( v21 == a1 || v5 )
      {
        v24 = (struct tagCURSOR *)*((_QWORD *)a1 + 5);
        if ( v24 )
        {
          *((_QWORD *)a1 + 5) = 0LL;
          _DestroyCursor(v24, v19);
        }
      }
      else
      {
        v40 = *((_QWORD *)a1 + 6);
        while ( v40 )
        {
          v41 = v40;
          v40 = *(_QWORD *)(v40 + 40);
          if ( (struct tagCURSOR *)v40 == a1 )
          {
            *(_QWORD *)(v41 + 40) = *((_QWORD *)a1 + 5);
            break;
          }
        }
        *((_QWORD *)a1 + 5) = 0LL;
        *((_QWORD *)a1 + 6) = a1;
      }
      CleanupCursorObject(a1, v22);
      DestroyEmptyCursorObject(a1, v25);
    }
    if ( (_BYTE)v42 )
    {
      *(_QWORD *)(W32GetUserSessionState(v16, v17) + 20952) = 0LL;
    }
    return v6 != 0;
  }
  DestroyEmptyCursorObject(a1, v9);
  return 1;
}
