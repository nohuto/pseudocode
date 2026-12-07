/*
 * XREFs of xxxClientLoadImage
 * Callers:
 *     ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 *     ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 *     _anonymous_namespace_::xxxReplaceMouseCursorsWithPenCursors
 *     xxxUpdateSystemIconsFromRegistry
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HMValidateHandleNoRip
 *     memset_0
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientLoadImage(char **a1, __int64 a2, unsigned __int16 a3, int a4, int a5, int a6)
{
  int v7; // r15d
  unsigned int v9; // r8d
  unsigned __int8 *v10; // rbx
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  int v13; // esi
  __int64 v14; // rsi
  struct tagTHREADINFO *v16; // rax
  __int64 Destination; // [rsp+30h] [rbp-2E8h] BYREF
  int v18; // [rsp+38h] [rbp-2E0h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-2D8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-2D0h]
  void *Source; // [rsp+50h] [rbp-2C8h]
  volatile void *v22; // [rsp+58h] [rbp-2C0h] BYREF
  __int128 v23; // [rsp+60h] [rbp-2B8h] BYREF
  void (*v24)(void *); // [rsp+70h] [rbp-2A8h]
  __int64 v25; // [rsp+78h] [rbp-2A0h]
  _DWORD v26[24]; // [rsp+90h] [rbp-288h] BYREF
  unsigned __int8 v27[512]; // [rsp+F0h] [rbp-228h] BYREF

  v7 = a3;
  v20 = 0LL;
  memset_0(v26, 0, sizeof(v26));
  v22 = 0LL;
  v18 = 0;
  v9 = *((unsigned __int16 *)a1 + 1);
  Source = 0LL;
  if ( (_WORD)v9 )
  {
    v10 = AllocCallbackMessage(96, (_WORD)v9 != 0, v9 & (unsigned __int64)-(__int64)((_WORD)v9 != 0), v27, 1, 0x200uLL);
    RegionSize = (ULONG_PTR)v10;
    if ( !v10 )
    {
      return 0LL;
    }
  }
  else
  {
    v10 = (unsigned __int8 *)v26;
    RegionSize = (ULONG_PTR)v26;
    v26[0] = 96;
  }
  PtiCurrent();
  v23 = 0LL;
  v24 = 0LL;
  if ( v10 != (unsigned __int8 *)v26 && v10 != v27 )
  {
    v16 = PtiCurrent();
    *(_QWORD *)&v23 = *((_QWORD *)v16 + 48);
    *((_QWORD *)v16 + 48) = &v23;
    *((_QWORD *)&v23 + 1) = v10;
    v24 = Win32FreePool;
  }
  *((_DWORD *)v10 + 10) = v20;
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v10,
              (char *)Source,
              (unsigned int)(unsigned __int16)v20 + 2,
              (void **)v10 + 6) < 0 )
  {
    goto LABEL_22;
  }
  *((_WORD *)v10 + 28) = *(_WORD *)a1;
  v12 = *((_WORD *)a1 + 1);
  *((_WORD *)v10 + 29) = v12;
  if ( v12 )
  {
    if ( (int)CaptureCallbackData(
                (struct _CAPTUREBUF *)v10,
                a1[1],
                (unsigned int)*(unsigned __int16 *)a1 + 2,
                (void **)v10 + 8) < 0 )
    {
      goto LABEL_22;
    }
  }
  else
  {
    *((_QWORD *)v10 + 8) = a1[1];
  }
  *((_DWORD *)v10 + 18) = v7;
  *((_DWORD *)v10 + 19) = a4;
  *((_DWORD *)v10 + 20) = a5;
  *((_DWORD *)v10 + 21) = a6;
  *((_DWORD *)v10 + 22) = 0;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v11);
  EtwTraceBeginCallback(74LL);
  *((_QWORD *)v10 + 2) = 0LL;
  v13 = KeUserModeCallback(74LL, (__int64)v10, *(unsigned int *)v10, (__int64)&v22, (__int64)&v18);
  EtwTraceEndCallback(74LL);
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
  if ( v13 >= 0 && v18 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, v22, 8uLL);
    v14 = Destination;
    v25 = Destination;
    if ( Destination )
    {
      v14 = HMValidateHandleNoRip(Destination, 3);
    }
    goto LABEL_14;
  }
LABEL_22:
  v14 = 0LL;
LABEL_14:
  if ( v10 != (unsigned __int8 *)v26 && v10 != v27 )
  {
    if ( *((_QWORD *)v10 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v10 + 4, &RegionSize, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 48) = v23;
    ((void (__fastcall *)(_QWORD))v24)(*((_QWORD *)&v23 + 1));
  }
  return v14;
}
