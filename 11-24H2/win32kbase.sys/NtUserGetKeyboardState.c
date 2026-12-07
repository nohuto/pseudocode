/*
 * XREFs of NtUserGetKeyboardState
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ApiSetEditionIsGetKeyStateBlocked
 *     ApiSetEditionIsGpqForegroundAccessibleCurrent
 *     EtwTraceUIPIInputError
 *     IsKeyStateCached
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetKeyboardState(_BYTE *a1, __int64 a2, __int64 a3)
{
  char v3; // r15
  int v4; // esi
  __int64 v5; // rcx
  PETHREAD **CurrentThreadWin32Thread; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  PETHREAD *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 *v17; // rdx
  int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // r8
  _BYTE *v21; // rdx
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  char v26; // di
  __int64 v27; // r8
  unsigned __int8 v28; // bl
  unsigned __int8 v29; // r9
  char v30; // di
  __int64 v31; // rbx
  __int64 v33[3]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v34; // [rsp+60h] [rbp-38h] BYREF
  int v35; // [rsp+68h] [rbp-30h]
  __int64 v37; // [rsp+B0h] [rbp+18h]
  __int64 v38; // [rsp+B8h] [rbp+20h]

  v3 = 1;
  v4 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v33, 1LL, a3);
  CurrentThreadWin32Thread = (PETHREAD **)PsGetCurrentThreadWin32Thread(v5);
  if ( CurrentThreadWin32Thread )
  {
    v11 = *CurrentThreadWin32Thread;
  }
  else
  {
    v11 = 0LL;
  }
  if ( !(unsigned int)ApiSetEditionIsGetKeyStateBlocked(v8, v7, v9, v10) )
  {
    if ( (unsigned int)ApiSetEditionIsGpqForegroundAccessibleCurrent(1LL, v12, v13, v14) )
    {
      goto LABEL_8;
    }
    v17 = *(__int64 **)(W32GetUserSessionState(v16, v15) + 20064);
    v37 = *v17;
    v18 = *((_DWORD *)v17 + 2);
    v20 = *(_QWORD *)(W32GetUserSessionState(v19, v17) + 20064);
    v34 = v37;
    v35 = v18;
    EtwTraceUIPIInputError(v11, 0LL, v20, &v34, 3);
  }
  v3 = 0;
LABEL_8:
  v21 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v21 = (_BYTE *)MmUserProbeAddress;
  }
  *v21 = *v21;
  v21[255] = v21[255];
  v22 = (__int64 *)PsGetCurrentThreadWin32Thread(MmUserProbeAddress);
  if ( v22 )
  {
    v24 = *v22;
  }
  else
  {
    v24 = 0LL;
  }
  v38 = *(_QWORD *)(v24 + 472);
  v25 = 0LL;
  LOBYTE(v23) = 0;
  v26 = 0;
  v27 = 0LL;
  v28 = 0;
  v29 = 0;
  while ( (int)v25 < 256 )
  {
    *a1 = 0;
    if ( v3 || (v26 = v27, v28 = v29, IsKeyStateCached(v23)) )
    {
      v30 = v26 & 3;
      v31 = v28 >> 2;
      if ( ((unsigned __int8)(1 << (2 * v30)) & *(_BYTE *)(v38 + v31 + 344)) != 0 )
      {
        *a1 |= 0x80u;
      }
      if ( ((unsigned __int8)(1 << (2 * v30 + 1)) & *(_BYTE *)(v38 + v31 + 344)) != 0 )
      {
        *a1 |= 1u;
      }
    }
    v25 = (unsigned int)(v4 + 1);
    v4 = v25;
    ++a1;
    v23 = (unsigned __int8)v25;
    v26 = v25;
    v27 = (unsigned int)v25;
    v28 = v25;
    v29 = v25;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v23, v25, v27);
  return 1LL;
}
