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

bool __fastcall _DestroyCursor(struct tagCURSOR *a1, unsigned int a2)
{
  unsigned int v2; // ebx
  int v4; // esi
  int v5; // r14d
  int v6; // ebp
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // r15
  __int64 v12; // r13
  __int64 v13; // rcx
  struct tagCURSOR **v14; // rcx
  __int64 v15; // r12
  unsigned int v16; // r12d
  struct tagCURSOR *v17; // rbx
  int v18; // edx
  __int64 v19; // rcx
  struct tagCURSOR *v20; // rcx
  __int64 UserGdiSessionState; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  struct tagCURSOR *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  int v36; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v37; // [rsp+68h] [rbp+10h]
  struct tagCURSOR *v38; // [rsp+70h] [rbp+18h]

  v37 = a2;
  v2 = 0;
  v38 = (struct tagCURSOR *)*((_QWORD *)a1 + 6);
  v4 = 0;
  v5 = 0;
  v6 = 1;
  if ( *(_DWORD *)(W32GetUserSessionState(a1) + 20944) )
  {
    v36 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 954);
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v7) + 20944) )
  {
    IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v36, a1);
    v10 = PtiCurrent(v9, v8);
    v11 = *((_QWORD *)a1 + 3);
    v12 = *((_QWORD *)v10 + 58);
    v15 = W32GetUserSessionState(v13) + 44352;
    while ( v2 < 5 )
    {
      v14 = (struct tagCURSOR **)(v15 + 16LL * v2);
      if ( *v14 == a1 && !HMAssignmentUnlock((__int64)v14) )
      {
        IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v36);
        return 1;
      }
      ++v2;
    }
    v16 = v37;
    if ( v37 )
    {
      if ( v37 == 1 )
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
          goto LABEL_29;
        }
      }
      else if ( v37 == 2 && !v11 )
      {
        goto LABEL_12;
      }
    }
    else
    {
      UserGdiSessionState = W32GetUserGdiSessionState(v14, 1LL);
      ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(UserGdiSessionState + 40));
      v24 = ProcessWin32Process;
      if ( ProcessWin32Process )
      {
        v24 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
      }
      if ( *(_QWORD *)(_HMPkheFromObject((__int64)a1) + 8) == v24 )
      {
        v27 = *(_QWORD *)(W32GetUserGdiSessionState(v26, v25) + 40);
        if ( PsGetCurrentProcess(v29, v28, v30, v31) == v27 )
        {
          FixupGlobalCursor((__int64)a1, v12);
        }
      }
    }
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      *((_DWORD *)a1 + 20) |= 0x2000u;
      goto LABEL_16;
    }
LABEL_29:
    v4 = 1;
    v6 = 0;
LABEL_16:
    v17 = v38;
    if ( v38 != a1 && (*(_DWORD *)(*((_QWORD *)a1 + 6) + 80LL) & 0x2000) != 0 )
    {
      v5 = 1;
    }
    if ( v4 )
    {
      if ( v5 )
      {
        v32 = a1;
        do
        {
          *((_QWORD *)v32 + 6) = a1;
          v32 = (struct tagCURSOR *)*((_QWORD *)v32 + 5);
        }
        while ( v32 );
      }
    }
    else
    {
      v19 = *(_QWORD *)(W32GetUserSessionState(v14) + 37512);
      if ( v19 == *((_QWORD *)a1 + 6) )
      {
        *(_QWORD *)(W32GetUserSessionState(v19) + 37512) = 0LL;
        *(_QWORD *)(W32GetUserSessionState(v33) + 37520) = 0LL;
      }
      if ( v17 == a1 || v5 )
      {
        v20 = (struct tagCURSOR *)*((_QWORD *)a1 + 5);
        if ( v20 )
        {
          *((_QWORD *)a1 + 5) = 0LL;
          _DestroyCursor(v20, v16);
        }
      }
      else
      {
        v34 = *((_QWORD *)a1 + 6);
        while ( v34 )
        {
          v35 = v34;
          v34 = *(_QWORD *)(v34 + 40);
          if ( (struct tagCURSOR *)v34 == a1 )
          {
            *(_QWORD *)(v35 + 40) = *((_QWORD *)a1 + 5);
            break;
          }
        }
        *((_QWORD *)a1 + 5) = 0LL;
        *((_QWORD *)a1 + 6) = a1;
      }
      CleanupCursorObject(a1, v18);
      DestroyEmptyCursorObject(a1);
    }
    if ( (_BYTE)v36 )
    {
      *(_QWORD *)(W32GetUserSessionState(v14) + 20952) = 0LL;
    }
    return v6 != 0;
  }
  DestroyEmptyCursorObject(a1);
  return 1;
}
