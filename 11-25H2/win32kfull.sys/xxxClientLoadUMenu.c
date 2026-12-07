/*
 * XREFs of xxxClientLoadUMenu
 * Callers:
 *     xxxCreateWindowEx
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     HMValidateHandleNoRip
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 */

unsigned __int8 *__fastcall xxxClientLoadUMenu(__int64 a1, unsigned __int16 *a2)
{
  __int64 v4; // r9
  unsigned __int8 *result; // rax
  unsigned __int8 *v6; // rdi
  __int64 v7; // rdx
  struct tagTHREADINFO *v8; // rax
  unsigned __int16 v9; // ax
  int v10; // ebx
  __int64 v11; // rbx
  PVOID *v12; // rdx
  int v13; // [rsp+30h] [rbp-2A8h] BYREF
  __int64 Destination; // [rsp+38h] [rbp-2A0h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-298h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-290h] BYREF
  __int128 v17; // [rsp+50h] [rbp-288h] BYREF
  void (*v18)(void *); // [rsp+60h] [rbp-278h]
  __int64 v19; // [rsp+68h] [rbp-270h]
  _DWORD v20[16]; // [rsp+80h] [rbp-258h] BYREF
  unsigned __int8 v21[512]; // [rsp+C0h] [rbp-218h] BYREF

  memset_0(v20, 0, sizeof(v20));
  Source = 0LL;
  v13 = 0;
  v4 = a2[1];
  if ( (_WORD)v4 )
  {
    result = AllocCallbackMessage(64, (_WORD)v4 != 0, v4 & -(__int64)((_WORD)v4 != 0), v21, 1, 0x200uLL);
    v6 = result;
    RegionSize = (ULONG_PTR)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v6 = (unsigned __int8 *)v20;
    RegionSize = (ULONG_PTR)v20;
    v20[0] = 64;
  }
  PtiCurrent();
  v17 = 0LL;
  v18 = 0LL;
  if ( v6 != (unsigned __int8 *)v20 && v6 != v21 )
  {
    v8 = PtiCurrent();
    *(_QWORD *)&v17 = *((_QWORD *)v8 + 48);
    *((_QWORD *)v8 + 48) = &v17;
    *((_QWORD *)&v17 + 1) = v6;
    v18 = Win32FreePool;
  }
  *((_QWORD *)v6 + 5) = a1;
  *((_WORD *)v6 + 24) = *a2;
  v9 = a2[1];
  *((_WORD *)v6 + 25) = v9;
  if ( !v9 )
  {
    *((_QWORD *)v6 + 7) = *((_QWORD *)a2 + 1);
LABEL_12:
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v7);
    EtwTraceBeginCallback(144LL);
    *((_QWORD *)v6 + 2) = 0LL;
    v10 = KeUserModeCallback(144LL, (__int64)v6, *(unsigned int *)v6, (__int64)&Source, (__int64)&v13);
    EtwTraceEndCallback(144LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
    if ( v10 >= 0 && v13 == 24 )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, Source, 8uLL);
      v11 = Destination;
      v19 = Destination;
      if ( !Destination || HMValidateHandleNoRip(Destination, 24) )
      {
        goto LABEL_17;
      }
    }
    goto LABEL_16;
  }
  if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v6, *((char **)a2 + 1), (unsigned int)*a2 + 2, (void **)v6 + 7) >= 0 )
  {
    goto LABEL_12;
  }
LABEL_16:
  v11 = 0LL;
LABEL_17:
  if ( v6 != (unsigned __int8 *)v20 && v6 != v21 )
  {
    v12 = (PVOID *)(v6 + 32);
    if ( *((_QWORD *)v6 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v12, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v17, (__int64)v12);
  }
  return (unsigned __int8 *)v11;
}
