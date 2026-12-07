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
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int8 *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct tagTHREADINFO *v17; // rax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  int v20; // r12d
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int v23; // ebx
  __int64 UserSessionState; // rax
  PVOID *v25; // rdx
  int v26; // [rsp+60h] [rbp-2E8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-2E0h] BYREF
  __int64 Destination; // [rsp+70h] [rbp-2D8h] BYREF
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-2D0h] BYREF
  volatile void *Source; // [rsp+80h] [rbp-2C8h] BYREF
  __int128 v31; // [rsp+88h] [rbp-2C0h] BYREF
  void (*v32)(void *); // [rsp+98h] [rbp-2B0h]
  void *v33; // [rsp+A0h] [rbp-2A8h]
  void *v34; // [rsp+A8h] [rbp-2A0h]
  unsigned __int8 v35[80]; // [rsp+C0h] [rbp-288h] BYREF
  unsigned __int8 v36[512]; // [rsp+110h] [rbp-238h] BYREF

  RegionSize = (ULONG_PTR)a1;
  memset_0(v35, 0, sizeof(v35));
  Source = 0LL;
  v26 = 0;
  v27 = 0LL;
  result = (unsigned int *)CreateCompatiblePublicDC(a1, &v27);
  v11 = (__int64)result;
  v34 = result;
  if ( !result )
  {
    return result;
  }
  result = (unsigned int *)AllocCallbackMessage(80, 1u, *((unsigned __int16 *)a4 + 1), v36, 1, 0x200uLL);
  v14 = (unsigned __int8 *)result;
  v33 = result;
  if ( !result )
  {
    if ( (Gre::Base *)v11 != a1 )
    {
      GreDeleteDC(v11);
      return (unsigned int *)GreDeleteObject(v27);
    }
    return result;
  }
  PtiCurrent(v13, v12);
  v31 = 0LL;
  v32 = 0LL;
  if ( v14 != v35 && v14 != v36 )
  {
    v17 = PtiCurrent(v16, v15);
    *(_QWORD *)&v31 = *((_QWORD *)v17 + 48);
    *((_QWORD *)v17 + 48) = &v31;
    *((_QWORD *)&v31 + 1) = v14;
    v32 = Win32FreePool;
  }
  *((_QWORD *)v14 + 7) = v11;
  *((_DWORD *)v14 + 16) = a2;
  *((_DWORD *)v14 + 17) = a3;
  *((_DWORD *)v14 + 18) = a5;
  *((_DWORD *)v14 + 19) = a6;
  *((_WORD *)v14 + 20) = *(_WORD *)a4;
  *((_WORD *)v14 + 21) = *((_WORD *)a4 + 1);
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v14,
              a4[1],
              (unsigned int)*(unsigned __int16 *)a4 + 2,
              (void **)v14 + 6) >= 0 )
  {
    v18 = GreSaveDC((__int64)a1);
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v19);
    EtwTraceBeginCallback(78LL);
    *((_QWORD *)v14 + 2) = 0LL;
    v20 = KeUserModeCallback(78LL, (__int64)v14, *(unsigned int *)v14, (__int64)&Source, (__int64)&v26);
    EtwTraceEndCallback(78LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
    GreRestoreDC((__int64)a1, v18);
    if ( (Gre::Base *)v11 == a1 )
    {
LABEL_12:
      if ( v20 >= 0 && v26 == 24 )
      {
        Destination = 0LL;
        RtlCopyFromUser(&Destination, Source, 8uLL);
      }
      goto LABEL_15;
    }
    if ( v20 >= 0 )
    {
      v22 = *(_QWORD *)(W32GetUserSessionState(v21) + 44480);
      v23 = *(_DWORD *)(v22 + 100);
      UserSessionState = W32GetUserSessionState(v22);
      GreBitBltInternal(
        (__int64)a1,
        0,
        0,
        *(_DWORD *)(*(_QWORD *)(UserSessionState + 44480) + 96LL),
        v23,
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
    GreDeleteObject(v27);
  }
  result = (unsigned int *)v35;
  if ( v14 != v35 )
  {
    result = (unsigned int *)v36;
    if ( v14 != v36 )
    {
      v25 = (PVOID *)(v14 + 32);
      if ( *((_QWORD *)v14 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v25, &RegionSize, 0x8000u);
      }
      return (unsigned int *)PopAndFreeAlwaysW32ThreadLock((__int64)&v31, (__int64)v25);
    }
  }
  return result;
}
