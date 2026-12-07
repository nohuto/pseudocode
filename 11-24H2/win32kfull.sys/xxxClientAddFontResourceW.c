/*
 * XREFs of xxxClientAddFontResourceW
 * Callers:
 *     xxxAddFontResourceW
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientAddFontResourceW(char **a1, int a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int8 *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // esi
  unsigned int v13; // esi
  struct tagTHREADINFO *v15; // rax
  PVOID *v16; // rdx
  __int64 Destination; // [rsp+30h] [rbp-2F8h] BYREF
  int v18; // [rsp+38h] [rbp-2F0h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-2E8h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-2E0h] BYREF
  __int128 v21; // [rsp+50h] [rbp-2D8h] BYREF
  void (*v22)(void *); // [rsp+60h] [rbp-2C8h]
  __int64 v23; // [rsp+68h] [rbp-2C0h]
  unsigned __int8 v24[144]; // [rsp+80h] [rbp-2A8h] BYREF
  unsigned __int8 v25[512]; // [rsp+110h] [rbp-218h] BYREF

  memset_0(v24, 0, 0x88uLL);
  Source = 0LL;
  v18 = 0;
  v8 = AllocCallbackMessage(136, 1u, *((unsigned __int16 *)a1 + 1), v25, 1, 0x200uLL);
  RegionSize = (ULONG_PTR)v8;
  if ( !v8 )
  {
    return 0LL;
  }
  PtiCurrent(v7, v6);
  v21 = 0LL;
  v22 = 0LL;
  if ( v8 != v24 && v8 != v25 )
  {
    v15 = PtiCurrent(v10, v9);
    *(_QWORD *)&v21 = *((_QWORD *)v15 + 48);
    *((_QWORD *)v15 + 48) = &v21;
    *((_QWORD *)&v21 + 1) = v8;
    v22 = Win32FreePool;
  }
  *((_WORD *)v8 + 20) = *(_WORD *)a1;
  *((_WORD *)v8 + 21) = *((_WORD *)a1 + 1);
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v8,
              a1[1],
              (unsigned int)*(unsigned __int16 *)a1 + 2,
              (void **)v8 + 6) < 0 )
  {
    goto LABEL_18;
  }
  *((_DWORD *)v8 + 14) = a2;
  if ( a3 && *(_DWORD *)(a3 + 4) )
  {
    *(_OWORD *)(v8 + 60) = *(_OWORD *)a3;
    *(_OWORD *)(v8 + 76) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(v8 + 92) = *(_OWORD *)(a3 + 32);
    *(_OWORD *)(v8 + 108) = *(_OWORD *)(a3 + 48);
    *(_QWORD *)(v8 + 124) = *(_QWORD *)(a3 + 64);
  }
  else
  {
    *((_DWORD *)v8 + 16) = 0;
  }
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v11);
  EtwTraceBeginCallback(83LL);
  *((_QWORD *)v8 + 2) = 0LL;
  v12 = KeUserModeCallback(83LL, (__int64)v8, *(unsigned int *)v8, (__int64)&Source, (__int64)&v18);
  EtwTraceEndCallback(83LL);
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
  if ( v12 >= 0 && v18 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v13 = Destination;
    v23 = Destination;
  }
  else
  {
LABEL_18:
    v13 = 0;
  }
  if ( v8 != v24 && v8 != v25 )
  {
    v16 = (PVOID *)(v8 + 32);
    if ( *((_QWORD *)v8 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v16, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v21, (__int64)v16);
  }
  return v13;
}
