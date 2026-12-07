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
        int a2,
        struct tagWND *a3,
        int a4,
        int a5,
        PETHREAD *a6,
        unsigned int a7,
        unsigned __int8 a8)
{
  __int64 UserSessionState; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rsi
  struct tagNOTIFY *v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  struct tagNOTIFY *result; // rax
  struct tagNOTIFY **v23; // rcx
  _QWORD v24[5]; // [rsp+20h] [rbp-28h] BYREF

  UserSessionState = W32GetUserSessionState(a1);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43520)) != 1 )
  {
    __int2c();
  }
  v14 = W32GetUserSessionState(v13);
  v15 = v14;
  if ( *(_DWORD *)(v14 + 58184) )
  {
    result = (struct tagNOTIFY *)Win32AllocPoolZInit(72LL, 2037281621LL);
    v16 = result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    *(_DWORD *)(v14 + 58184) = 1;
    v16 = (struct tagNOTIFY *)(v14 + 58112);
  }
  v17 = 0LL;
  *((_QWORD *)v16 + 2) = 0LL;
  if ( !a8 )
  {
    v24[0] = (char *)v16 + 16;
    v24[1] = a1;
    HMAssignmentLock((__int64)v24, 0LL);
  }
  v18 = 0LL;
  if ( a3 )
  {
    v18 = *(_QWORD *)a3;
  }
  *((_QWORD *)v16 + 4) = v18;
  *((_DWORD *)v16 + 7) = a2;
  *((_DWORD *)v16 + 10) = a4;
  *((_DWORD *)v16 + 11) = a5;
  *((_DWORD *)v16 + 12) = (unsigned int)PsGetThreadId(*a6);
  *((_DWORD *)v16 + 13) = a7;
  *((_DWORD *)v16 + 6) = a8;
  *((_DWORD *)v16 + 14) = 0;
  if ( a8 )
  {
    *((_QWORD *)v16 + 1) = v16;
    *(_QWORD *)v16 = v16;
    *((_QWORD *)v16 + 8) = 0LL;
  }
  else
  {
    *((_DWORD *)v16 + 14) = ~(unsigned __int8)(*((_DWORD *)a1 + 10) >> 1) & 4;
    if ( (unsigned int)Feature_NTUSER_WinEvent_AsyncNotify__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_DWORD *)v16 + 14) |= 4u;
    }
    *((_QWORD *)v16 + 1) = v16;
    *(_QWORD *)v16 = v16;
    *((_QWORD *)v16 + 8) = 0LL;
    if ( (*((_DWORD *)a1 + 10) & 8) != 0 && (unsigned int)(a2 + 2147483646) <= 3 )
    {
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v20, v19);
      if ( CurrentThreadWin32Thread )
      {
        v17 = *CurrentThreadWin32Thread;
      }
      if ( *((_QWORD *)a1 + 2) != v17 )
      {
        *((_DWORD *)v16 + 14) |= 4u;
      }
    }
  }
  v23 = *(struct tagNOTIFY ***)(v15 + 58104);
  if ( *v23 != (struct tagNOTIFY *)(v15 + 58096) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v16 = v15 + 58096;
  *((_QWORD *)v16 + 1) = v23;
  *v23 = v16;
  *(_QWORD *)(v15 + 58104) = v16;
  return v16;
}
