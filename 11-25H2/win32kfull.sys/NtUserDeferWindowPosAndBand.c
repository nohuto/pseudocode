/*
 * XREFs of NtUserDeferWindowPosAndBand
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeferWindowPosAndBand@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@W4WindowBandOptions@@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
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
  int v12; // r15d
  __int64 v14; // rbx
  __int64 v15; // rdx
  unsigned int v16; // r12d
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rsi
  int v22; // eax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  struct tagWND *v24; // r14
  bool v25; // di
  int v26; // eax
  char v27; // cl
  __int64 *v28; // rax
  struct tagWND *v30; // [rsp+50h] [rbp-20h] BYREF
  struct tagWND *v31; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v32[8]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v33; // [rsp+68h] [rbp-8h]
  int v34; // [rsp+B8h] [rbp+48h] BYREF

  v34 = a4;
  v30 = 0LL;
  v31 = 0LL;
  v12 = a4;
  v32[0] = 0;
  v14 = EnterCrit(0LL, 0LL);
  v33 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v32);
  v16 = a8;
  if ( (a8 & 0xFFFD9800) != 0 )
  {
    UserSetLastError(1004);
    goto LABEL_3;
  }
  LOBYTE(v15) = 4;
  v20 = HMValidateHandleWithDescriptor(a1, v15, 0);
  v21 = v20;
  if ( !v20 )
  {
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(v20 + 24) & 4) != 0 )
  {
    if ( a10 )
    {
      DestroySMWP(v20, v17);
    }
    v19 = 0LL;
    UserSetLastError(1405);
  }
  else
  {
    LOBYTE(v22) = ValidateHWNDND(a2, &v30);
    if ( !v22 || !(unsigned int)ValidateHWNDIA(a3, &v31) )
    {
      if ( a10 )
      {
        DestroySMWP(v21, v17);
      }
      goto LABEL_3;
    }
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v18, v17);
    v24 = v30;
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v30, CurrentThreadDpiAwarenessContext) )
    {
      TransformSWPCoords(v24, &v34, &a5, &a6, &a7, v16);
      v12 = v34;
    }
    v25 = a10 != 0;
    v26 = IsImmersiveBroker(*(_QWORD *)(v14 + 464));
    v27 = v25 | 2;
    if ( !v26 )
    {
      v27 = v25;
    }
    v28 = (__int64 *)_DeferWindowPosAndBand(v21, v24, v31, v12, a5, a6, a7, v16, a9, v27);
    if ( !v28 )
    {
LABEL_3:
      v19 = 0LL;
      goto LABEL_19;
    }
    v19 = *v28;
  }
LABEL_19:
  if ( v32[0] )
  {
    v18 = v33;
    --*(_DWORD *)(v33 + 28);
  }
  UserSessionSwitchLeaveCrit(v18, v17);
  return v19;
}
