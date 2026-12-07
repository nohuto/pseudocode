/*
 * XREFs of NtUserMsgWaitForMultipleObjectsEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 *     ??1?$Win32RawLockedItem@UtagEVENT_PACKET_TARGETS@@$0A@@@QEAA@XZ
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 *     _ReassociateQueueEventCompletionPacket
 *     _SetWaitForQueueAttach
 *     memmove
 *     memset_0
 *     RtlCopyFromUser
 *     UserSetLastError
 *     xxxGetInputEvent
 *     xxxMsgWaitForMultipleObjectsEx
 */

__int64 __fastcall NtUserMsgWaitForMultipleObjectsEx(
        unsigned int a1,
        volatile void *a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  __int64 v6; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rsi
  unsigned int *v12; // rdx
  __int64 v13; // rcx
  unsigned __int16 v14; // ax
  __int64 v15; // rcx
  __int64 v16; // rsi
  __int64 *v17; // rax
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 CurrentProcess; // rax
  volatile void *v22; // rbx
  _OWORD *v23; // rax
  _OWORD *v24; // rcx
  __int64 v25; // rdx
  void *v26; // rax
  __int64 v27; // rbx
  int *v28; // rdx
  unsigned int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // r10
  int v33; // eax
  __int64 CurrentProcessWow64Process; // rax
  ULONG v35; // r8d
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rbx
  int v42; // eax
  __int64 *v43; // rax
  unsigned int v44; // [rsp+30h] [rbp-928h]
  int v46; // [rsp+38h] [rbp-920h] BYREF
  int v47; // [rsp+3Ch] [rbp-91Ch] BYREF
  unsigned int v48; // [rsp+40h] [rbp-918h]
  unsigned int v49; // [rsp+44h] [rbp-914h]
  int v50; // [rsp+48h] [rbp-910h]
  void *v51; // [rsp+50h] [rbp-908h]
  __int64 ProcessPeb; // [rsp+58h] [rbp-900h]
  __int64 InputEvent; // [rsp+60h] [rbp-8F8h]
  _QWORD v54[3]; // [rsp+68h] [rbp-8F0h] BYREF
  _BYTE v55[32]; // [rsp+80h] [rbp-8D8h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-8B8h]
  __int64 v57; // [rsp+A8h] [rbp-8B0h]
  __int64 v58; // [rsp+B0h] [rbp-8A8h]
  _BYTE Destination[1160]; // [rsp+4D0h] [rbp-488h] BYREF

  v49 = a3;
  v6 = a1;
  v7 = -1;
  v50 = -1;
  EnterCrit(0LL, 0LL);
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v9, v8);
  if ( CurrentThreadWin32Thread )
  {
    v11 = *CurrentThreadWin32Thread;
  }
  else
  {
    v11 = 0LL;
  }
  memset_0(v55, 0, 0x450uLL);
  v51 = 0LL;
  if ( (a5 & 0xFFFFFFE0) != 0 || (unsigned int)v6 > 0x3F )
  {
    UserSetLastError(87);
    goto LABEL_31;
  }
  v13 = *(_QWORD *)(v11 + 488);
  if ( !v13 || (a5 & 1) != 0 && (_DWORD)v6 )
  {
    v14 = a4;
  }
  else
  {
    if ( (a5 & 4) != 0 )
    {
      v46 = *(_DWORD *)(v13 + 8);
      v12 = (unsigned int *)&v46;
    }
    else
    {
      v47 = 0;
      v12 = (unsigned int *)&v47;
    }
    v42 = *(_DWORD *)(v13 + 4);
    v15 = *v12;
    LOWORD(v15) = v42 | v15;
    v14 = a4;
    if ( ((unsigned __int16)v15 & (unsigned __int16)a4) != 0 )
    {
      v7 = v6;
      goto LABEL_31;
    }
    v7 = -1;
  }
  InputEvent = xxxGetInputEvent(v14 | ((unsigned __int16)a5 << 16), (__int64)v12);
  if ( InputEvent )
  {
    if ( (a5 & 1) != 0 )
    {
      v16 = 0LL;
      v17 = (__int64 *)PsGetCurrentThreadWin32Thread(v15, v12);
      if ( v17 )
      {
        v18 = *v17;
      }
      else
      {
        v18 = 0LL;
      }
      if ( ZwCancelWaitCompletionPacket(*(HANDLE *)(v18 + 1736), 0) == STATUS_PENDING )
      {
        ZwCancelWaitCompletionPacket(*(HANDLE *)(v18 + 1736), 1u);
        KeSetEvent(*(PRKEVENT *)(v18 + 776), 1, 0);
      }
    }
    else
    {
      v43 = (__int64 *)PsGetCurrentThreadWin32Thread(v15, v12);
      if ( v43 )
      {
        v15 = *v43;
      }
      else
      {
        v15 = 0LL;
      }
      v16 = *(_QWORD *)(v15 + 1720);
      if ( !v16 )
      {
        goto LABEL_31;
      }
    }
    CurrentProcess = PsGetCurrentProcess(v15, v12, v19, v20);
    ProcessPeb = PsGetProcessPeb(CurrentProcess);
    v22 = *(volatile void **)(ProcessPeb + 32);
    memset_0(Destination, 0, 0x450uLL);
    RtlCopyFromUser(Destination, v22, 0x450uLL);
    v23 = v55;
    v24 = Destination;
    v25 = 8LL;
    do
    {
      *v23 = *v24;
      v23[1] = v24[1];
      v23[2] = v24[2];
      v23[3] = v24[3];
      v23[4] = v24[4];
      v23[5] = v24[5];
      v23[6] = v24[6];
      v23 += 8;
      *(v23 - 1) = v24[7];
      v24 += 8;
      --v25;
    }
    while ( v25 );
    *v23 = *v24;
    v23[1] = v24[1];
    v23[2] = v24[2];
    v23[3] = v24[3];
    v23[4] = v24[4];
    if ( (_DWORD)v6 )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v24);
      v35 = 1;
      if ( !CurrentProcessWow64Process )
      {
        v35 = 4;
      }
      ProbeForRead(a2, 8 * v6, v35);
    }
    v26 = (void *)Win32AllocPoolWithQuotaZInit(8LL * (unsigned int)(v6 + 1), 2037609301LL);
    v27 = (__int64)v26;
    v51 = v26;
    if ( v26 )
    {
      memmove(v26, (const void *)a2, 8 * v6);
      v29 = 0;
      v48 = 0;
      v30 = v58;
      v31 = v57;
      v32 = v56;
      while ( v29 < (unsigned int)v6 )
      {
        v28 = (int *)(v27 + 8LL * v29);
        v33 = *v28;
        if ( *v28 == -12 )
        {
          *(_QWORD *)v28 = v30;
        }
        else if ( v33 == -11 )
        {
          *(_QWORD *)v28 = v31;
        }
        else if ( v33 == -10 )
        {
          *(_QWORD *)v28 = v32;
        }
        v48 = ++v29;
      }
      if ( (a5 & 8) != 0 )
      {
        SetWaitForQueueAttach(1LL, (__int64)v28);
      }
      if ( (a5 & 1) != 0 )
      {
        v16 = InputEvent;
      }
      *(_QWORD *)(v27 + 8 * v6) = v16;
      Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
        v54,
        v27,
        (__int64)Win32FreePool);
      v44 = xxxMsgWaitForMultipleObjectsEx((unsigned int)v6, v27, v49, a4, a5);
      v39 = (__int64 *)PsGetCurrentThreadWin32Thread(v38, v37);
      if ( v39 )
      {
        v41 = *v39;
      }
      else
      {
        v41 = 0LL;
      }
      _InterlockedExchange(
        (volatile __int32 *)(*(_QWORD *)(v41 + 488) + 20LL),
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
      if ( !*(_DWORD *)(v41 + 1320) )
      {
        xxxUpdateInputHangInfo(0LL, 1LL);
      }
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v41 + 488) + 16LL), 0);
      *(_QWORD *)(v41 + 1376) &= ~0x400uLL;
      Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(v54, v40);
      if ( (a5 & 1) != 0 )
      {
        ReassociateQueueEventCompletionPacket(v15, (__int64)v12);
      }
      v7 = v44;
    }
    else
    {
      v7 = -1;
      UserSetLastError(8);
    }
  }
LABEL_31:
  UserSessionSwitchLeaveCrit(v15, v12);
  return v7;
}
