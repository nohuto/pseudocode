/*
 * XREFs of NtUserDeferWindowPosAndBand
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeferWindowPosAndBand@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@W4WindowBandOptions@@@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?TransformSWPCoords@@YAXPEAUtagWND@@PEAH111I@Z
 *     ?ValidateHWNDIA@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 *     ?ValidateHWNDND@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 *     DestroySMWP
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

__int64 __fastcall NtUserDeferWindowPosAndBand(
        __int64 a1,
        __int64 a2,
        struct tagWND *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        unsigned int a8,
        int a9,
        int a10)
{
  __int64 v12; // rsi
  int v13; // r13d
  __int64 v14; // rbx
  AtomicExecutionCheck *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v19; // rdx
  unsigned int v20; // edi
  __int64 v21; // r15
  int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r14
  int v27; // eax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  struct tagWND *v29; // r12
  bool v30; // di
  int v31; // eax
  char v32; // cl
  __int64 *v33; // rax
  struct tagWND *v35; // [rsp+50h] [rbp-10h] BYREF
  struct tagWND *v36; // [rsp+58h] [rbp-8h] BYREF
  int v38; // [rsp+B8h] [rbp+58h] BYREF

  v38 = a4;
  v12 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v13 = a4;
  v14 = EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v15);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v17, v16);
  v20 = a8;
  v21 = CurrentThreadWin32Thread;
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( (v20 & 0xFFFD9800) != 0 )
  {
    v22 = 1004;
LABEL_3:
    UserSetLastError(v22);
    goto LABEL_19;
  }
  LOBYTE(v19) = 4;
  v25 = HMValidateHandleWithDescriptor(a1, v19, 0);
  v26 = v25;
  if ( !v25 )
  {
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(v25 + 24) & 4) != 0 )
  {
    if ( a10 )
    {
      DestroySMWP(v25);
    }
    v22 = 1405;
    goto LABEL_3;
  }
  LOBYTE(v27) = ValidateHWNDND(a2, &v35);
  if ( v27 && (unsigned int)ValidateHWNDIA(a3, &v36) )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    v29 = v35;
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v35, CurrentThreadDpiAwarenessContext) )
    {
      TransformSWPCoords(v29, &v38, &a5, &a6, &a7, v20);
      v13 = v38;
    }
    v30 = a10 != 0;
    v31 = IsImmersiveBroker(*(_QWORD *)(v14 + 464));
    v32 = v30 | 2;
    if ( !v31 )
    {
      v32 = v30;
    }
    v33 = (__int64 *)_DeferWindowPosAndBand(v26, v29, v36, v13, a5, a6, a7, a8, a9, v32);
    if ( v33 )
    {
      v12 = *v33;
    }
  }
  else if ( a10 )
  {
    DestroySMWP(v26);
  }
LABEL_19:
  --*(_DWORD *)(v21 + 28);
  UserSessionSwitchLeaveCrit(v24, v23);
  return v12;
}
