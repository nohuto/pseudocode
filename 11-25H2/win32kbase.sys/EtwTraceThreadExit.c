/*
 * XREFs of EtwTraceThreadExit
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?EtwpGetThreadInfoFlags@@YAKQEAUtagTHREADINFO@@@Z
 *     EtwTraceProcessWindowInfo
 *     McTemplateK0qqqqq_EtwWriteTransfer
 */

void __fastcall EtwTraceThreadExit(PETHREAD *a1)
{
  ULONG64 v2; // rbx
  int ThreadId; // esi
  char ThreadInfoFlags; // al
  int v5; // ecx
  int v6; // edx
  char v7; // r9
  PETHREAD v8; // rax
  int v9; // r8d
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // edx

  EtwTraceProcessWindowInfo((__int64)a1);
  if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x8000000000200000uLL) != 0
    && (unsigned __int8)(byte_1402ADDD8 - 1) > 2u
    && (qword_1402ADDC0 & 0x8000000000200000uLL) != 0
    && (qword_1402ADDC8 & 0x8000000000200000uLL) == qword_1402ADDC8 )
  {
    v2 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    ThreadId = (unsigned int)PsGetThreadId(*a1);
    ThreadInfoFlags = EtwpGetThreadInfoFlags((struct tagTHREADINFO *const)a1);
    v5 = *((_DWORD *)a1 + 330);
    v6 = v2 - v5;
    v7 = ThreadInfoFlags;
    v8 = a1[59];
    v9 = -(v5 != 0);
    v10 = 0LL;
    v11 = v6 & (unsigned int)v9;
    if ( v8 )
    {
      v12 = v2 - *((_DWORD *)v8 + 130);
      if ( *((_DWORD *)v8 + 14) )
      {
        v10 = (unsigned int)(v2 - *(_DWORD *)(*((_QWORD *)v8 + 5) + 48LL));
      }
    }
    else
    {
      LOBYTE(v12) = 0;
    }
    if ( (Microsoft_Windows_Win32kEnableBits & 0x400) != 0 )
    {
      McTemplateK0qqqqq_EtwWriteTransfer(v10, &ThreadExitEvent, v11, ThreadId, v7, v11, v12, v10);
    }
  }
}
