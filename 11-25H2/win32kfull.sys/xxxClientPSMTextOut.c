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
  int v15; // r12d
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // ebx
  __int64 v20; // rdx
  __int64 UserSessionState; // rax
  PVOID *v22; // rdx
  int v23; // [rsp+60h] [rbp-2E8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-2E0h] BYREF
  __int64 Destination; // [rsp+70h] [rbp-2D8h] BYREF
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-2D0h] BYREF
  volatile void *Source; // [rsp+80h] [rbp-2C8h] BYREF
  __int128 v28; // [rsp+88h] [rbp-2C0h] BYREF
  void (*v29)(void *); // [rsp+98h] [rbp-2B0h]
  void *v30; // [rsp+A0h] [rbp-2A8h]
  void *v31; // [rsp+A8h] [rbp-2A0h]
  unsigned __int8 v32[80]; // [rsp+C0h] [rbp-288h] BYREF
  unsigned __int8 v33[512]; // [rsp+110h] [rbp-238h] BYREF

  RegionSize = (ULONG_PTR)a1;
  memset_0(v32, 0, sizeof(v32));
  Source = 0LL;
  v23 = 0;
  v24 = 0LL;
  result = (unsigned int *)CreateCompatiblePublicDC(a1, &v24);
  v11 = (__int64)result;
  v31 = result;
  if ( !result )
  {
    return result;
  }
  result = (unsigned int *)AllocCallbackMessage(80, 1u, *((unsigned __int16 *)a4 + 1), v33, 1, 0x200uLL);
  v12 = (unsigned __int8 *)result;
  v30 = result;
  if ( !result )
  {
    if ( (Gre::Base *)v11 != a1 )
    {
      GreDeleteDC(v11);
      return (unsigned int *)GreDeleteObject(v24);
    }
    return result;
  }
  PtiCurrent();
  v28 = 0LL;
  v29 = 0LL;
  if ( v12 != v32 && v12 != v33 )
  {
    v13 = PtiCurrent();
    *(_QWORD *)&v28 = *((_QWORD *)v13 + 48);
    *((_QWORD *)v13 + 48) = &v28;
    *((_QWORD *)&v28 + 1) = v12;
    v29 = Win32FreePool;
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
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
    EtwTraceBeginCallback(78LL);
    *((_QWORD *)v12 + 2) = 0LL;
    v15 = KeUserModeCallback(78LL, (__int64)v12, *(unsigned int *)v12, (__int64)&Source, (__int64)&v23);
    EtwTraceEndCallback(78LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
    GreRestoreDC((__int64)a1, v14);
    if ( (Gre::Base *)v11 == a1 )
    {
LABEL_12:
      if ( v15 >= 0 && v23 == 24 )
      {
        Destination = 0LL;
        RtlCopyFromUser(&Destination, Source, 8uLL);
      }
      goto LABEL_15;
    }
    if ( v15 >= 0 )
    {
      v18 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 44480);
      v19 = *(_DWORD *)(v18 + 100);
      UserSessionState = W32GetUserSessionState(v18, v20);
      GreBitBltInternal(
        (__int64)a1,
        0,
        0,
        *(_DWORD *)(*(_QWORD *)(UserSessionState + 44480) + 96LL),
        v19,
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
    GreDeleteObject(v24);
  }
  result = (unsigned int *)v32;
  if ( v12 != v32 )
  {
    result = (unsigned int *)v33;
    if ( v12 != v33 )
    {
      v22 = (PVOID *)(v12 + 32);
      if ( *((_QWORD *)v12 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v22, &RegionSize, 0x8000u);
      }
      return (unsigned int *)PopAndFreeAlwaysW32ThreadLock((__int64)&v28, (__int64)v22);
    }
  }
  return result;
}
