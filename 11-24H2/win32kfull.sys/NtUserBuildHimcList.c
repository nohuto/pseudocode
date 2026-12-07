/*
 * XREFs of NtUserBuildHimcList
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?_BuildHimcList@@YAIPEBUtagTHREADINFO@@IPECREAUHIMC__@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserBuildHimcList(unsigned int a1, unsigned int a2, volatile void *a3, unsigned int *a4)
{
  __int64 v5; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rax
  struct tagTHREADINFO *v14; // rbx
  _DWORD *v15; // rdx
  unsigned int v16; // eax
  __int64 v18[3]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v19[8]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v20; // [rsp+40h] [rbp-18h]

  v5 = a2;
  EnterLeaveCritShared::EnterLeaveCritShared(v18, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v19);
  if ( (**(_DWORD **)(W32GetUserSessionState(v7) + 21056) & 4) == 0 )
  {
    UserSetLastError(120);
    v12 = -1073741823;
    goto LABEL_15;
  }
  if ( a1 )
  {
    if ( a1 == -1 )
    {
      v14 = 0LL;
    }
    else
    {
      v13 = PtiFromThreadId(a1);
      v14 = (struct tagTHREADINFO *)v13;
      if ( !v13 || !*(_QWORD *)(v13 + 496) )
      {
        v12 = -1073741811;
        goto LABEL_15;
      }
      v11 = *((_QWORD *)PtiCurrent(v11, v10) + 62);
      if ( *((_QWORD *)v14 + 62) != v11 )
      {
        v12 = -1073741790;
        goto LABEL_15;
      }
    }
  }
  else
  {
    v14 = PtiCurrent(v9, v8);
  }
  ProbeForWrite(a3, 8 * v5, 4u);
  v15 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v15 = (_DWORD *)MmUserProbeAddress;
  }
  *v15 = *v15;
  v16 = _BuildHimcList(v14, v5, (HIMC *)a3);
  v12 = (unsigned int)v5 < v16 ? 0xC0000023 : 0;
  LODWORD(v18[0]) = v12;
  v11 = (__int64)a4;
  *a4 = v16;
LABEL_15:
  if ( v19[0] )
  {
    v11 = v20;
    --*(_DWORD *)(v20 + 28);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v12;
}
