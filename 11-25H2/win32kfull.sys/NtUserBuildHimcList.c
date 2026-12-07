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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned int *v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rax
  struct tagTHREADINFO *v13; // rbx
  _DWORD *v14; // rdx
  unsigned int v15; // eax
  __int64 v17[3]; // [rsp+20h] [rbp-38h] BYREF
  char v18[8]; // [rsp+38h] [rbp-20h] BYREF
  unsigned int *v19; // [rsp+40h] [rbp-18h]

  v5 = a2;
  EnterLeaveCritShared::EnterLeaveCritShared(v17, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v18);
  if ( (**(_DWORD **)(W32GetUserSessionState(v8, v7) + 21056) & 4) == 0 )
  {
    UserSetLastError(120);
    v11 = -1073741823;
    goto LABEL_15;
  }
  if ( a1 )
  {
    if ( a1 == -1 )
    {
      v13 = 0LL;
    }
    else
    {
      v12 = PtiFromThreadId(a1);
      v13 = (struct tagTHREADINFO *)v12;
      if ( !v12 || !*(_QWORD *)(v12 + 496) )
      {
        v11 = -1073741811;
        goto LABEL_15;
      }
      v10 = (unsigned int *)*((_QWORD *)PtiCurrent() + 62);
      if ( *((unsigned int **)v13 + 62) != v10 )
      {
        v11 = -1073741790;
        goto LABEL_15;
      }
    }
  }
  else
  {
    v13 = PtiCurrent();
  }
  ProbeForWrite(a3, 8 * v5, 4u);
  v14 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v14 = (_DWORD *)MmUserProbeAddress;
  }
  *v14 = *v14;
  v15 = _BuildHimcList(v13, v5, (HIMC *)a3);
  v11 = (unsigned int)v5 < v15 ? 0xC0000023 : 0;
  LODWORD(v17[0]) = v11;
  v10 = a4;
  *a4 = v15;
LABEL_15:
  if ( v18[0] )
  {
    v10 = v19;
    --v19[7];
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v11;
}
