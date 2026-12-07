/*
 * XREFs of ClientLoadLibrary
 * Callers:
 *     xxxLoadHmodIndex
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 */

__int64 __fastcall ClientLoadLibrary(char **a1, char **a2)
{
  ULONG_PTR v4; // rcx
  unsigned int *v5; // rbx
  __int64 v6; // rdx
  int v7; // esi
  __int64 v8; // rsi
  ULONG_PTR v10; // rax
  _QWORD *v11; // rsi
  struct tagTHREADINFO *v12; // rax
  PVOID *v13; // rdx
  __int64 Destination; // [rsp+30h] [rbp-2C8h] BYREF
  int v15; // [rsp+38h] [rbp-2C0h] BYREF
  ULONG_PTR v16; // [rsp+40h] [rbp-2B8h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp-2B0h] BYREF
  volatile void *Source; // [rsp+50h] [rbp-2A8h] BYREF
  __int128 v19; // [rsp+58h] [rbp-2A0h] BYREF
  void (*v20)(void *); // [rsp+68h] [rbp-290h]
  __int64 v21; // [rsp+70h] [rbp-288h]
  _BYTE v22[80]; // [rsp+80h] [rbp-278h] BYREF
  _BYTE v23[512]; // [rsp+D0h] [rbp-228h] BYREF

  memset_0(v22, 0, 0x48uLL);
  Source = 0LL;
  v15 = 0;
  v4 = (*((unsigned __int16 *)a2 + 1) + *((unsigned __int16 *)a1 + 1) + 14LL) & 0xFFFFFFFFFFFFFFF8uLL;
  RegionSize = v4;
  if ( v4 <= 0x800 )
  {
    if ( v4 + 88 <= 0x200 )
    {
      v5 = (unsigned int *)v23;
      v16 = (ULONG_PTR)v23;
      memset_0(v23, 0, sizeof(v23));
LABEL_4:
      *((_QWORD *)v5 + 2) = v5 + 22;
      *((_QWORD *)v5 + 4) = 0LL;
      *v5 = RegionSize + 88;
      goto LABEL_5;
    }
    v5 = (unsigned int *)Win32AllocPoolWithQuotaZInit((unsigned int)(v4 + 88), 1667461973LL);
    v16 = (ULONG_PTR)v5;
    if ( v5 )
    {
      goto LABEL_4;
    }
    return 0LL;
  }
  v10 = Win32AllocPoolWithQuotaZInit(88LL, 1667461973LL);
  v5 = (unsigned int *)v10;
  v16 = v10;
  if ( !v10 )
  {
    return 0LL;
  }
  v11 = (_QWORD *)(v10 + 32);
  *(_QWORD *)(v10 + 32) = 0LL;
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v10 + 32), 0LL, &RegionSize, 0x1000u, 4u) < 0 )
  {
    Win32FreePool(v5);
    return 0LL;
  }
  *((_QWORD *)v5 + 2) = *v11;
  *v5 = 88;
LABEL_5:
  v5[1] = RegionSize;
  v5[2] = 0;
  v5[6] = 72;
  PtiCurrent();
  v19 = 0LL;
  v20 = 0LL;
  if ( v5 != (unsigned int *)v22 && v5 != (unsigned int *)v23 )
  {
    v12 = PtiCurrent();
    *(_QWORD *)&v19 = *((_QWORD *)v12 + 48);
    *((_QWORD *)v12 + 48) = &v19;
    *((_QWORD *)&v19 + 1) = v5;
    v20 = Win32FreePool;
  }
  *((_WORD *)v5 + 20) = *(_WORD *)a1;
  *((_WORD *)v5 + 21) = *((_WORD *)a1 + 1);
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v5,
              a1[1],
              (unsigned int)*(unsigned __int16 *)a1 + 2,
              (void **)v5 + 6) < 0 )
  {
    goto LABEL_27;
  }
  *((_WORD *)v5 + 28) = *(_WORD *)a2;
  *((_WORD *)v5 + 29) = *((_WORD *)a2 + 1);
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v5,
              a2[1],
              (unsigned int)*(unsigned __int16 *)a2 + 2,
              (void **)v5 + 8) < 0 )
  {
    goto LABEL_27;
  }
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v6);
  EtwTraceBeginCallback(75LL);
  *((_QWORD *)v5 + 2) = 0LL;
  v7 = KeUserModeCallback(75LL, (__int64)v5, *v5, (__int64)&Source, (__int64)&v15);
  EtwTraceEndCallback(75LL);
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
  if ( v7 >= 0 && v15 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v8 = Destination;
    v21 = Destination;
  }
  else
  {
LABEL_27:
    v8 = 0LL;
  }
  if ( v5 != (unsigned int *)v22 && v5 != (unsigned int *)v23 )
  {
    v13 = (PVOID *)(v5 + 8);
    if ( *((_QWORD *)v5 + 4) )
    {
      v16 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v13, &v16, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v19, (__int64)v13);
  }
  return v8;
}
