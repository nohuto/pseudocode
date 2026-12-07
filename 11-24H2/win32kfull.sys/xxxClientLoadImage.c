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
  __int64 v9; // rcx
  unsigned int v10; // r8d
  _BOOL8 v11; // rdx
  unsigned __int8 *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int16 v17; // ax
  int v18; // esi
  __int64 v19; // rdx
  __int64 v20; // rsi
  PVOID *v21; // rdx
  struct tagTHREADINFO *v22; // rax
  struct tagTHREADINFO *v24; // rax
  __int64 Destination; // [rsp+30h] [rbp-2E8h] BYREF
  int v26; // [rsp+38h] [rbp-2E0h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-2D8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-2D0h]
  void *Source; // [rsp+50h] [rbp-2C8h]
  volatile void *v30; // [rsp+58h] [rbp-2C0h] BYREF
  __int128 v31; // [rsp+60h] [rbp-2B8h] BYREF
  void (*v32)(void *); // [rsp+70h] [rbp-2A8h]
  __int64 v33; // [rsp+78h] [rbp-2A0h]
  _DWORD v34[24]; // [rsp+90h] [rbp-288h] BYREF
  unsigned __int8 v35[512]; // [rsp+F0h] [rbp-228h] BYREF

  v7 = a3;
  v28 = 0LL;
  memset_0(v34, 0, sizeof(v34));
  v30 = 0LL;
  v26 = 0;
  v10 = *((unsigned __int16 *)a1 + 1);
  v11 = (_WORD)v10 != 0;
  Source = 0LL;
  if ( (_WORD)v10 )
  {
    v12 = AllocCallbackMessage(96, v11, v10 & (unsigned __int64)-(__int64)((_WORD)v10 != 0), v35, 1, 0x200uLL);
    RegionSize = (ULONG_PTR)v12;
    if ( !v12 )
    {
      return 0LL;
    }
  }
  else
  {
    v12 = (unsigned __int8 *)v34;
    RegionSize = (ULONG_PTR)v34;
    v34[0] = 96;
  }
  PtiCurrent(v9, v11);
  v31 = 0LL;
  v32 = 0LL;
  if ( v12 != (unsigned __int8 *)v34 && v12 != v35 )
  {
    v24 = PtiCurrent(v14, v13);
    *(_QWORD *)&v31 = *((_QWORD *)v24 + 48);
    *((_QWORD *)v24 + 48) = &v31;
    *((_QWORD *)&v31 + 1) = v12;
    v32 = Win32FreePool;
  }
  *((_DWORD *)v12 + 10) = v28;
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v12,
              (char *)Source,
              (unsigned int)(unsigned __int16)v28 + 2,
              (void **)v12 + 6) < 0 )
  {
    goto LABEL_22;
  }
  *((_WORD *)v12 + 28) = *(_WORD *)a1;
  v17 = *((_WORD *)a1 + 1);
  *((_WORD *)v12 + 29) = v17;
  if ( v17 )
  {
    if ( (int)CaptureCallbackData(
                (struct _CAPTUREBUF *)v12,
                a1[1],
                (unsigned int)*(unsigned __int16 *)a1 + 2,
                (void **)v12 + 8) < 0 )
    {
      goto LABEL_22;
    }
  }
  else
  {
    *((_QWORD *)v12 + 8) = a1[1];
  }
  *((_DWORD *)v12 + 18) = v7;
  *((_DWORD *)v12 + 19) = a4;
  *((_DWORD *)v12 + 20) = a5;
  *((_DWORD *)v12 + 21) = a6;
  *((_DWORD *)v12 + 22) = 0;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v15);
  EtwTraceBeginCallback(74LL);
  *((_QWORD *)v12 + 2) = 0LL;
  v18 = KeUserModeCallback(74LL, (__int64)v12, *(unsigned int *)v12, (__int64)&v30, (__int64)&v26);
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
  if ( v18 >= 0 && v26 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, v30, 8uLL);
    v20 = Destination;
    v33 = Destination;
    if ( Destination )
    {
      LOBYTE(v19) = 3;
      v20 = HMValidateHandleNoRip(Destination, v19);
    }
    goto LABEL_14;
  }
LABEL_22:
  v20 = 0LL;
LABEL_14:
  if ( v12 != (unsigned __int8 *)v34 && v12 != v35 )
  {
    v21 = (PVOID *)(v12 + 32);
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v21, &RegionSize, 0x8000u);
    }
    v22 = PtiCurrent(v16, (__int64)v21);
    *((_QWORD *)v22 + 48) = v31;
    ((void (__fastcall *)(_QWORD))v32)(*((_QWORD *)&v31 + 1));
  }
  return v20;
}
