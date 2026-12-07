/*
 * XREFs of ?CreateNotify@@YAPEAUtagNOTIFY@@PEAUtagEVENTHOOK@@KPEAUtagWND@@JJPEAUtagTHREADINFO@@KE@Z
 * Callers:
 *     ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 *     xxxWindowEvent
 * Callees:
 *     Feature_NTUSER_WinEvent_AsyncNotify__private_IsEnabledDeviceUsageNoInline
 */

struct tagNOTIFY *__fastcall CreateNotify(
        struct tagEVENTHOOK *a1,
        __int64 a2,
        struct tagWND *a3,
        int a4,
        int a5,
        PETHREAD *a6,
        unsigned int a7,
        unsigned __int8 a8)
{
  int v10; // r13d
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rsi
  struct tagNOTIFY *v17; // rbx
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  struct tagNOTIFY *result; // rax
  struct tagNOTIFY **v24; // rcx
  _QWORD v25[5]; // [rsp+20h] [rbp-28h] BYREF

  v10 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43520)) != 1 )
  {
    __int2c();
  }
  v15 = W32GetUserSessionState(v14, v13);
  v16 = v15;
  if ( *(_DWORD *)(v15 + 58184) )
  {
    result = (struct tagNOTIFY *)Win32AllocPoolZInit(72LL, 2037281621LL);
    v17 = result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    *(_DWORD *)(v15 + 58184) = 1;
    v17 = (struct tagNOTIFY *)(v15 + 58112);
  }
  v18 = 0LL;
  *((_QWORD *)v17 + 2) = 0LL;
  if ( !a8 )
  {
    v25[0] = (char *)v17 + 16;
    v25[1] = a1;
    HMAssignmentLock((__int64)v25, 0LL);
  }
  v19 = 0LL;
  if ( a3 )
  {
    v19 = *(_QWORD *)a3;
  }
  *((_QWORD *)v17 + 4) = v19;
  *((_DWORD *)v17 + 7) = v10;
  *((_DWORD *)v17 + 10) = a4;
  *((_DWORD *)v17 + 11) = a5;
  *((_DWORD *)v17 + 12) = (unsigned int)PsGetThreadId(*a6);
  *((_DWORD *)v17 + 13) = a7;
  *((_DWORD *)v17 + 6) = a8;
  *((_DWORD *)v17 + 14) = 0;
  if ( a8 )
  {
    *((_QWORD *)v17 + 1) = v17;
    *(_QWORD *)v17 = v17;
    *((_QWORD *)v17 + 8) = 0LL;
  }
  else
  {
    *((_DWORD *)v17 + 14) = ~(unsigned __int8)(*((_DWORD *)a1 + 10) >> 1) & 4;
    if ( (unsigned int)Feature_NTUSER_WinEvent_AsyncNotify__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_DWORD *)v17 + 14) |= 4u;
    }
    *((_QWORD *)v17 + 1) = v17;
    *(_QWORD *)v17 = v17;
    *((_QWORD *)v17 + 8) = 0LL;
    if ( (*((_DWORD *)a1 + 10) & 8) != 0 && (unsigned int)(v10 + 2147483646) <= 3 )
    {
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v21, v20);
      if ( CurrentThreadWin32Thread )
      {
        v18 = *CurrentThreadWin32Thread;
      }
      if ( *((_QWORD *)a1 + 2) != v18 )
      {
        *((_DWORD *)v17 + 14) |= 4u;
      }
    }
  }
  v24 = *(struct tagNOTIFY ***)(v16 + 58104);
  if ( *v24 != (struct tagNOTIFY *)(v16 + 58096) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v17 = v16 + 58096;
  *((_QWORD *)v17 + 1) = v24;
  *v24 = v17;
  *(_QWORD *)(v16 + 58104) = v17;
  return v17;
}
