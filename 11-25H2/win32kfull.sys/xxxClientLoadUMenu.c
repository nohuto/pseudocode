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
  struct tagTHREADINFO *v7; // rax
  unsigned __int16 v8; // ax
  int v9; // ebx
  unsigned __int8 *v10; // rbx
  PVOID *v11; // rdx
  int v12; // [rsp+30h] [rbp-2A8h] BYREF
  unsigned __int8 *Destination; // [rsp+38h] [rbp-2A0h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-298h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-290h] BYREF
  __int128 v16; // [rsp+50h] [rbp-288h] BYREF
  void (*v17)(void *); // [rsp+60h] [rbp-278h]
  __int64 v18; // [rsp+68h] [rbp-270h]
  _DWORD v19[16]; // [rsp+80h] [rbp-258h] BYREF
  unsigned __int8 v20[512]; // [rsp+C0h] [rbp-218h] BYREF

  memset_0(v19, 0, sizeof(v19));
  Source = 0LL;
  v12 = 0;
  v4 = a2[1];
  if ( (_WORD)v4 )
  {
    result = AllocCallbackMessage(64, (_WORD)v4 != 0, v4 & -(__int64)((_WORD)v4 != 0), v20, 1, 0x200uLL);
    v6 = result;
    RegionSize = (ULONG_PTR)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v6 = (unsigned __int8 *)v19;
    RegionSize = (ULONG_PTR)v19;
    v19[0] = 64;
  }
  PtiCurrent();
  v16 = 0LL;
  v17 = 0LL;
  if ( v6 != (unsigned __int8 *)v19 && v6 != v20 )
  {
    v7 = PtiCurrent();
    *(_QWORD *)&v16 = *((_QWORD *)v7 + 48);
    *((_QWORD *)v7 + 48) = &v16;
    *((_QWORD *)&v16 + 1) = v6;
    v17 = Win32FreePool;
  }
  *((_QWORD *)v6 + 5) = a1;
  *((_WORD *)v6 + 24) = *a2;
  v8 = a2[1];
  *((_WORD *)v6 + 25) = v8;
  if ( !v8 )
  {
    *((_QWORD *)v6 + 7) = *((_QWORD *)a2 + 1);
LABEL_12:
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
    EtwTraceBeginCallback(144LL);
    *((_QWORD *)v6 + 2) = 0LL;
    v9 = KeUserModeCallback(144LL, (__int64)v6, *(unsigned int *)v6, (__int64)&Source, (__int64)&v12);
    EtwTraceEndCallback(144LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
    if ( v9 >= 0 && v12 == 24 )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, Source, 8uLL);
      v10 = Destination;
      v18 = (__int64)Destination;
      if ( !Destination || HMValidateHandleNoRip((__int64)Destination, 24) )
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
  v10 = 0LL;
LABEL_17:
  if ( v6 != (unsigned __int8 *)v19 && v6 != v20 )
  {
    v11 = (PVOID *)(v6 + 32);
    if ( *((_QWORD *)v6 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v11, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v16, (__int64)v11);
  }
  return v10;
}
