/*
 * XREFs of xxxClientPSMTextOut
 * Callers:
 *     xxxPSMTextOut
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     CreateCompatiblePublicDC
 *     GreBitBltInternal
 *     GreSaveDC
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 */

unsigned int *__fastcall xxxClientPSMTextOut(
        Gre::Base *a1,
        unsigned int a2,
        unsigned int a3,
        char **a4,
        int a5,
        int a6)
{
  unsigned int *result; // rax
  __int64 v11; // r14
  unsigned __int8 *v12; // rdi
  struct tagTHREADINFO *v13; // rax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  int v16; // r12d
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int64 UserSessionState; // rax
  PVOID *v23; // rdx
  int v24; // [rsp+60h] [rbp-2E8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-2E0h] BYREF
  __int64 Destination; // [rsp+70h] [rbp-2D8h] BYREF
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-2D0h] BYREF
  volatile void *Source; // [rsp+80h] [rbp-2C8h] BYREF
  __int128 v29; // [rsp+88h] [rbp-2C0h] BYREF
  void (*v30)(void *); // [rsp+98h] [rbp-2B0h]
  void *v31; // [rsp+A0h] [rbp-2A8h]
  void *v32; // [rsp+A8h] [rbp-2A0h]
  unsigned __int8 v33[80]; // [rsp+C0h] [rbp-288h] BYREF
  unsigned __int8 v34[512]; // [rsp+110h] [rbp-238h] BYREF

  RegionSize = (ULONG_PTR)a1;
  memset_0(v33, 0, sizeof(v33));
  Source = 0LL;
  v24 = 0;
  v25 = 0LL;
  result = (unsigned int *)CreateCompatiblePublicDC(a1, &v25);
  v11 = (__int64)result;
  v32 = result;
  if ( !result )
  {
    return result;
  }
  result = (unsigned int *)AllocCallbackMessage(80, 1u, *((unsigned __int16 *)a4 + 1), v34, 1, 0x200uLL);
  v12 = (unsigned __int8 *)result;
  v31 = result;
  if ( !result )
  {
    if ( (Gre::Base *)v11 != a1 )
    {
      GreDeleteDC(v11);
      return (unsigned int *)GreDeleteObject(v25);
    }
    return result;
  }
  PtiCurrent();
  v29 = 0LL;
  v30 = 0LL;
  if ( v12 != v33 && v12 != v34 )
  {
    v13 = PtiCurrent();
    *(_QWORD *)&v29 = *((_QWORD *)v13 + 48);
    *((_QWORD *)v13 + 48) = &v29;
    *((_QWORD *)&v29 + 1) = v12;
    v30 = Win32FreePool;
  }
  *((_QWORD *)v12 + 7) = v11;
  *((_DWORD *)v12 + 16) = a2;
  *((_DWORD *)v12 + 17) = a3;
  *((_DWORD *)v12 + 18) = a5;
  *((_DWORD *)v12 + 19) = a6;
  *((_WORD *)v12 + 20) = *(_WORD *)a4;
  *((_WORD *)v12 + 21) = *((_WORD *)a4 + 1);
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v12,
              a4[1],
              (unsigned int)*(unsigned __int16 *)a4 + 2,
              (void **)v12 + 6) >= 0 )
  {
    v14 = GreSaveDC((__int64)a1);
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v15);
    EtwTraceBeginCallback(78LL);
    *((_QWORD *)v12 + 2) = 0LL;
    v16 = KeUserModeCallback(78LL, (__int64)v12, *(unsigned int *)v12, (__int64)&Source, (__int64)&v24);
    EtwTraceEndCallback(78LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
    GreRestoreDC((__int64)a1, v14);
    if ( (Gre::Base *)v11 == a1 )
    {
LABEL_12:
      if ( v16 >= 0 && v24 == 24 )
      {
        Destination = 0LL;
        RtlCopyFromUser(&Destination, Source, 8uLL);
      }
      goto LABEL_15;
    }
    if ( v16 >= 0 )
    {
      v19 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 44480);
      v20 = *(_DWORD *)(v19 + 100);
      UserSessionState = W32GetUserSessionState(v19, v21);
      GreBitBltInternal(
        (__int64)a1,
        0,
        0,
        *(_DWORD *)(*(_QWORD *)(UserSessionState + 44480) + 96LL),
        v20,
        v11,
        0,
        0,
        0xCC0020u,
        0,
        0);
      goto LABEL_12;
    }
  }
LABEL_15:
  if ( (Gre::Base *)v11 != a1 )
  {
    GreDeleteDC(v11);
    GreDeleteObject(v25);
  }
  result = (unsigned int *)v33;
  if ( v12 != v33 )
  {
    result = (unsigned int *)v34;
    if ( v12 != v34 )
    {
      v23 = (PVOID *)(v12 + 32);
      if ( *((_QWORD *)v12 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v23, &RegionSize, 0x8000u);
      }
      return (unsigned int *)PopAndFreeAlwaysW32ThreadLock((__int64)&v29, (__int64)v23);
    }
  }
  return result;
}
