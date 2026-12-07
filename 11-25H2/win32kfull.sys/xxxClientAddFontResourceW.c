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
  unsigned __int8 *v6; // rbx
  __int64 v7; // rdx
  int v8; // esi
  unsigned int v9; // esi
  struct tagTHREADINFO *v11; // rax
  PVOID *v12; // rdx
  __int64 Destination; // [rsp+30h] [rbp-2F8h] BYREF
  int v14; // [rsp+38h] [rbp-2F0h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-2E8h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-2E0h] BYREF
  __int128 v17; // [rsp+50h] [rbp-2D8h] BYREF
  void (*v18)(void *); // [rsp+60h] [rbp-2C8h]
  __int64 v19; // [rsp+68h] [rbp-2C0h]
  unsigned __int8 v20[144]; // [rsp+80h] [rbp-2A8h] BYREF
  unsigned __int8 v21[512]; // [rsp+110h] [rbp-218h] BYREF

  memset_0(v20, 0, 0x88uLL);
  Source = 0LL;
  v14 = 0;
  v6 = AllocCallbackMessage(136, 1u, *((unsigned __int16 *)a1 + 1), v21, 1, 0x200uLL);
  RegionSize = (ULONG_PTR)v6;
  if ( !v6 )
  {
    return 0LL;
  }
  PtiCurrent();
  v17 = 0LL;
  v18 = 0LL;
  if ( v6 != v20 && v6 != v21 )
  {
    v11 = PtiCurrent();
    *(_QWORD *)&v17 = *((_QWORD *)v11 + 48);
    *((_QWORD *)v11 + 48) = &v17;
    *((_QWORD *)&v17 + 1) = v6;
    v18 = Win32FreePool;
  }
  *((_WORD *)v6 + 20) = *(_WORD *)a1;
  *((_WORD *)v6 + 21) = *((_WORD *)a1 + 1);
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v6,
              a1[1],
              (unsigned int)*(unsigned __int16 *)a1 + 2,
              (void **)v6 + 6) < 0 )
  {
    goto LABEL_18;
  }
  *((_DWORD *)v6 + 14) = a2;
  if ( a3 && *(_DWORD *)(a3 + 4) )
  {
    *(_OWORD *)(v6 + 60) = *(_OWORD *)a3;
    *(_OWORD *)(v6 + 76) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(v6 + 92) = *(_OWORD *)(a3 + 32);
    *(_OWORD *)(v6 + 108) = *(_OWORD *)(a3 + 48);
    *(_QWORD *)(v6 + 124) = *(_QWORD *)(a3 + 64);
  }
  else
  {
    *((_DWORD *)v6 + 16) = 0;
  }
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v7);
  EtwTraceBeginCallback(83LL);
  *((_QWORD *)v6 + 2) = 0LL;
  v8 = KeUserModeCallback(83LL, (__int64)v6, *(unsigned int *)v6, (__int64)&Source, (__int64)&v14);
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
  if ( v8 >= 0 && v14 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v9 = Destination;
    v19 = Destination;
  }
  else
  {
LABEL_18:
    v9 = 0;
  }
  if ( v6 != v20 && v6 != v21 )
  {
    v12 = (PVOID *)(v6 + 32);
    if ( *((_QWORD *)v6 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v12, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v17, (__int64)v12);
  }
  return v9;
}
