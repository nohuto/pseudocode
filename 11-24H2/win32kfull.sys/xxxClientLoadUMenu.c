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
  __int64 v4; // rcx
  __int64 v5; // r9
  _BOOL8 v6; // rdx
  unsigned __int8 *result; // rax
  unsigned __int8 *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagTHREADINFO *v11; // rax
  unsigned __int16 v12; // ax
  int v13; // ebx
  __int64 v14; // rdx
  unsigned __int8 *v15; // rbx
  PVOID *v16; // rdx
  int v17; // [rsp+30h] [rbp-2A8h] BYREF
  unsigned __int8 *Destination; // [rsp+38h] [rbp-2A0h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-298h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-290h] BYREF
  __int128 v21; // [rsp+50h] [rbp-288h] BYREF
  void (*v22)(void *); // [rsp+60h] [rbp-278h]
  __int64 v23; // [rsp+68h] [rbp-270h]
  _DWORD v24[16]; // [rsp+80h] [rbp-258h] BYREF
  unsigned __int8 v25[512]; // [rsp+C0h] [rbp-218h] BYREF

  memset_0(v24, 0, sizeof(v24));
  Source = 0LL;
  v17 = 0;
  v5 = a2[1];
  v6 = (_WORD)v5 != 0;
  if ( (_WORD)v5 )
  {
    result = AllocCallbackMessage(64, v6, v5 & -(__int64)((_WORD)v5 != 0), v25, 1, 0x200uLL);
    v8 = result;
    RegionSize = (ULONG_PTR)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v8 = (unsigned __int8 *)v24;
    RegionSize = (ULONG_PTR)v24;
    v24[0] = 64;
  }
  PtiCurrent(v4, v6);
  v21 = 0LL;
  v22 = 0LL;
  if ( v8 != (unsigned __int8 *)v24 && v8 != v25 )
  {
    v11 = PtiCurrent(v10, v9);
    *(_QWORD *)&v21 = *((_QWORD *)v11 + 48);
    *((_QWORD *)v11 + 48) = &v21;
    *((_QWORD *)&v21 + 1) = v8;
    v22 = Win32FreePool;
  }
  *((_QWORD *)v8 + 5) = a1;
  *((_WORD *)v8 + 24) = *a2;
  v12 = a2[1];
  *((_WORD *)v8 + 25) = v12;
  if ( !v12 )
  {
    *((_QWORD *)v8 + 7) = *((_QWORD *)a2 + 1);
LABEL_12:
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v9);
    EtwTraceBeginCallback(144LL);
    *((_QWORD *)v8 + 2) = 0LL;
    v13 = KeUserModeCallback(144LL, (__int64)v8, *(unsigned int *)v8, (__int64)&Source, (__int64)&v17);
    EtwTraceEndCallback(144LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
    if ( v13 >= 0 && v17 == 24 )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, Source, 8uLL);
      v15 = Destination;
      v23 = (__int64)Destination;
      if ( !Destination )
      {
        goto LABEL_17;
      }
      LOBYTE(v14) = 24;
      if ( HMValidateHandleNoRip((__int64)Destination, v14) )
      {
        goto LABEL_17;
      }
    }
    goto LABEL_16;
  }
  if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v8, *((char **)a2 + 1), (unsigned int)*a2 + 2, (void **)v8 + 7) >= 0 )
  {
    goto LABEL_12;
  }
LABEL_16:
  v15 = 0LL;
LABEL_17:
  if ( v8 != (unsigned __int8 *)v24 && v8 != v25 )
  {
    v16 = (PVOID *)(v8 + 32);
    if ( *((_QWORD *)v8 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v16, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v21, (__int64)v16);
  }
  return v15;
}
