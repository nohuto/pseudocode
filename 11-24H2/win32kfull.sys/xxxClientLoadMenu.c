/*
 * XREFs of xxxClientLoadMenu
 * Callers:
 *     ?xxxGetScrollMenu@@YAPEAUtagMENU@@PEAUtagWND@@H@Z
 *     xxxCreateWindowEx
 *     xxxLoadSysMenu
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     HMValidateHandleNoRip
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientLoadMenu(__int64 a1, char **a2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  _BOOL8 v6; // rdx
  unsigned __int8 *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int16 v10; // ax
  int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rsi
  struct tagTHREADINFO *v15; // rax
  PVOID *v16; // rdx
  __int64 Destination; // [rsp+30h] [rbp-2A8h] BYREF
  int v18; // [rsp+38h] [rbp-2A0h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-298h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-290h] BYREF
  __int128 v21; // [rsp+50h] [rbp-288h] BYREF
  void (*v22)(void *); // [rsp+60h] [rbp-278h]
  __int64 v23; // [rsp+68h] [rbp-270h]
  _DWORD v24[16]; // [rsp+80h] [rbp-258h] BYREF
  unsigned __int8 v25[512]; // [rsp+C0h] [rbp-218h] BYREF

  memset_0(v24, 0, sizeof(v24));
  Source = 0LL;
  v18 = 0;
  v5 = *((unsigned __int16 *)a2 + 1);
  v6 = (_WORD)v5 != 0;
  if ( (_WORD)v5 )
  {
    v7 = AllocCallbackMessage(64, v6, v5 & -(__int64)((_WORD)v5 != 0), v25, 1, 0x200uLL);
    RegionSize = (ULONG_PTR)v7;
    if ( !v7 )
    {
      return 0LL;
    }
  }
  else
  {
    v7 = (unsigned __int8 *)v24;
    RegionSize = (ULONG_PTR)v24;
    v24[0] = 64;
  }
  PtiCurrent(v4, v6);
  v21 = 0LL;
  v22 = 0LL;
  if ( v7 != (unsigned __int8 *)v24 && v7 != v25 )
  {
    v15 = PtiCurrent(v9, v8);
    *(_QWORD *)&v21 = *((_QWORD *)v15 + 48);
    *((_QWORD *)v15 + 48) = &v21;
    *((_QWORD *)&v21 + 1) = v7;
    v22 = Win32FreePool;
  }
  *((_QWORD *)v7 + 5) = a1;
  *((_WORD *)v7 + 24) = *(_WORD *)a2;
  v10 = *((_WORD *)a2 + 1);
  *((_WORD *)v7 + 25) = v10;
  if ( v10 )
  {
    if ( (int)CaptureCallbackData(
                (struct _CAPTUREBUF *)v7,
                a2[1],
                (unsigned int)*(unsigned __int16 *)a2 + 2,
                (void **)v7 + 7) < 0 )
    {
      goto LABEL_17;
    }
  }
  else
  {
    *((_QWORD *)v7 + 7) = a2[1];
  }
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v8);
  EtwTraceBeginCallback(76LL);
  *((_QWORD *)v7 + 2) = 0LL;
  v11 = KeUserModeCallback(76LL, (__int64)v7, *(unsigned int *)v7, (__int64)&Source, (__int64)&v18);
  EtwTraceEndCallback(76LL);
  if ( (_DWORD)Destination )
  {
    if ( (_DWORD)Destination == 1 )
    {
      EnterSharedCrit(0LL, HIDWORD(Destination));
    }
    else
    {
      EnterCrit(0LL, HIDWORD(Destination));
    }
  }
  if ( v11 >= 0 && v18 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v23 = Destination;
    LOBYTE(v12) = 2;
    v13 = HMValidateHandleNoRip(Destination, v12);
    goto LABEL_12;
  }
LABEL_17:
  v13 = 0LL;
LABEL_12:
  if ( v7 != (unsigned __int8 *)v24 && v7 != v25 )
  {
    v16 = (PVOID *)(v7 + 32);
    if ( *((_QWORD *)v7 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v16, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v21, (__int64)v16);
  }
  return v13;
}
