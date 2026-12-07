/*
 * XREFs of NtUserDrawIconEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?GetAnimatedCursorFrame@@YAPEAUtagCURSOR@@QEAUtagACON@@H@Z
 *     ?GetVirtualizedCursorSize@@YAXPEAUtagCURSOR@@PECH1@Z
 *     ?GetVirtualizedDpiCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     _DrawIconEx
 *     HMValidateHandleWithDescriptor
 *     SetLastNtError
 */

__int64 __fastcall NtUserDrawIconEx(
        Gre::Base *a1,
        LONG a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        char a9,
        int a10,
        ULONG64 a11)
{
  int v15; // edi
  __int64 v16; // r14
  __int64 v17; // rdx
  struct tagCURSOR *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct tagCURSOR *VirtualizedDpiCursor; // rax
  struct tagCURSOR *AnimatedCursorFrame; // rbx
  _BYTE *v24; // rdx
  _BYTE v25[8]; // [rsp+70h] [rbp-28h] BYREF
  __int64 v26; // [rsp+78h] [rbp-20h]

  v15 = 1;
  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v25);
  v16 = 3LL;
  LOBYTE(v17) = 3;
  v18 = (struct tagCURSOR *)HMValidateHandleWithDescriptor(a4, v17, 0);
  if ( !v18 )
  {
    goto LABEL_7;
  }
  VirtualizedDpiCursor = GetVirtualizedDpiCursor(v18, v19);
  AnimatedCursorFrame = VirtualizedDpiCursor;
  if ( !a10 )
  {
    v15 = DrawIconEx(a1, a2, a3, (__int64)VirtualizedDpiCursor, a5, a6, a7, a8, a9);
    goto LABEL_4;
  }
  if ( (*((_DWORD *)VirtualizedDpiCursor + 20) & 8) == 0
    || (AnimatedCursorFrame = GetAnimatedCursorFrame(VirtualizedDpiCursor, 0)) != 0LL )
  {
    if ( PsGetCurrentProcessWow64Process(v20) )
    {
      v16 = 0LL;
    }
    if ( (v16 & a11) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v24 = (_BYTE *)a11;
    if ( a11 >= MmUserProbeAddress )
    {
      v24 = (_BYTE *)MmUserProbeAddress;
    }
    *v24 = *v24;
    v24[39] = v24[39];
    *(_QWORD *)a11 = *((_QWORD *)AnimatedCursorFrame + 11);
    *(_QWORD *)(a11 + 8) = *((_QWORD *)AnimatedCursorFrame + 12);
    *(_QWORD *)(a11 + 32) = *((_QWORD *)AnimatedCursorFrame + 16);
    GetVirtualizedCursorSize(AnimatedCursorFrame, (volatile int *)(a11 + 24), (volatile int *)(a11 + 28));
    *(_DWORD *)(a11 + 16) = *((_DWORD *)AnimatedCursorFrame + 35);
    *(_DWORD *)(a11 + 20) = *((_DWORD *)AnimatedCursorFrame + 36);
  }
  else
  {
LABEL_7:
    v15 = 0;
  }
LABEL_4:
  if ( v25[0] )
  {
    v20 = v26;
    --*(_DWORD *)(v26 + 28);
  }
  UserSessionSwitchLeaveCrit(v20, v19);
  return v15;
}
