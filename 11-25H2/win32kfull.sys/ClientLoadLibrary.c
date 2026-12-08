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
  int v6; // esi
  __int64 v7; // rsi
  ULONG_PTR v9; // rax
  _QWORD *v10; // rsi
  struct tagTHREADINFO *v11; // rax
  PVOID *v12; // rdx
  __int64 Destination; // [rsp+30h] [rbp-2C8h] BYREF
  int v14; // [rsp+38h] [rbp-2C0h] BYREF
  ULONG_PTR v15; // [rsp+40h] [rbp-2B8h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp-2B0h] BYREF
  volatile void *Source; // [rsp+50h] [rbp-2A8h] BYREF
  __int128 v18; // [rsp+58h] [rbp-2A0h] BYREF
  void (*v19)(void *); // [rsp+68h] [rbp-290h]
  __int64 v20; // [rsp+70h] [rbp-288h]
  _BYTE v21[80]; // [rsp+80h] [rbp-278h] BYREF
  _BYTE v22[512]; // [rsp+D0h] [rbp-228h] BYREF

  memset_0(v21, 0, 0x48uLL);
  Source = 0LL;
  v14 = 0;
  v4 = (*((unsigned __int16 *)a2 + 1) + *((unsigned __int16 *)a1 + 1) + 14LL) & 0xFFFFFFFFFFFFFFF8uLL;
  RegionSize = v4;
  if ( v4 <= 0x800 )
  {
    if ( v4 + 88 <= 0x200 )
    {
      v5 = (unsigned int *)v22;
      v15 = (ULONG_PTR)v22;
      memset_0(v22, 0, sizeof(v22));
LABEL_4:
      *((_QWORD *)v5 + 2) = v5 + 22;
      *((_QWORD *)v5 + 4) = 0LL;
      *v5 = RegionSize + 88;
      goto LABEL_5;
    }
    v5 = (unsigned int *)Win32AllocPoolWithQuotaZInit((unsigned int)(v4 + 88), 1667461973LL);
    v15 = (ULONG_PTR)v5;
    if ( v5 )
    {
      goto LABEL_4;
    }
    return 0LL;
  }
  v9 = Win32AllocPoolWithQuotaZInit(88LL, 1667461973LL);
  v5 = (unsigned int *)v9;
  v15 = v9;
  if ( !v9 )
  {
    return 0LL;
  }
  v10 = (_QWORD *)(v9 + 32);
  *(_QWORD *)(v9 + 32) = 0LL;
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v9 + 32), 0LL, &RegionSize, 0x1000u, 4u) < 0 )
  {
    Win32FreePool(v5);
    return 0LL;
  }
  *((_QWORD *)v5 + 2) = *v10;
  *v5 = 88;
LABEL_5:
  v5[1] = RegionSize;
  v5[2] = 0;
  v5[6] = 72;
  PtiCurrent();
  v18 = 0LL;
  v19 = 0LL;
  if ( v5 != (unsigned int *)v21 && v5 != (unsigned int *)v22 )
  {
    v11 = PtiCurrent();
    *(_QWORD *)&v18 = *((_QWORD *)v11 + 48);
    *((_QWORD *)v11 + 48) = &v18;
    *((_QWORD *)&v18 + 1) = v5;
    v19 = Win32FreePool;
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(75LL);
  *((_QWORD *)v5 + 2) = 0LL;
  v6 = KeUserModeCallback(75LL, (__int64)v5, *v5, (__int64)&Source, (__int64)&v14);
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
  if ( v6 >= 0 && v14 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v7 = Destination;
    v20 = Destination;
  }
  else
  {
LABEL_27:
    v7 = 0LL;
  }
  if ( v5 != (unsigned int *)v21 && v5 != (unsigned int *)v22 )
  {
    v12 = (PVOID *)(v5 + 8);
    if ( *((_QWORD *)v5 + 4) )
    {
      v15 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v12, &v15, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v18, (__int64)v12);
  }
  return v7;
}
