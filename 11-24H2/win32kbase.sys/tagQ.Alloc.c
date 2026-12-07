/*
 * XREFs of ?Alloc@tagQ@@SAPEAU1@PEBUtagTHREADINFO@@@Z
 * Callers:
 *     xxxCreateThreadInfo
 * Callees:
 *     ?InitializeState@tagQ@@AEAAXPEBUtagTHREADINFO@@@Z
 *     ?Win32AllocateFromPagedLookasideListImpl@@YAPEAXPEAX@Z
 *     memset
 */

struct tagQ *__fastcall tagQ::Alloc(const struct tagTHREADINFO *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  struct tagQ *result; // rax
  struct tagQ *v7; // rbx

  UserSessionState = W32GetUserSessionState(a1, a2);
  result = (struct tagQ *)Win32AllocateFromPagedLookasideListImpl(*(char **)(UserSessionState + 17920), v4, v5);
  v7 = result;
  if ( result )
  {
    memset(result, 0, 0x258uLL);
    *((_QWORD *)v7 + 3) = 0LL;
    *((_DWORD *)v7 + 8) = 0;
    tagQ::InitializeState(v7, a1);
    return v7;
  }
  return result;
}
