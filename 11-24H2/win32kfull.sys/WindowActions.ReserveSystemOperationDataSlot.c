/*
 * XREFs of ?ReserveSystemOperationDataSlot@WindowActions@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     NtUserShellSetWindowPos
 * Callees:
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

bool __fastcall WindowActions::ReserveSystemOperationDataSlot(WindowActions *this, struct tagWND *a2)
{
  struct CInterceptWindowProp *v3; // rax
  char v4; // di
  struct CInterceptWindowProp *v5; // rsi
  char v6; // bp
  char v7; // r14
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  int v10; // edx

  v3 = CInterceptWindowProp::GetOrCreate(this);
  v4 = 0;
  v5 = v3;
  if ( v3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v6 = 0;
    }
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = *(_QWORD *)this;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 56744),
        4u,
        4u,
        0x18u,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
        v8);
    }
    v10 = *((_DWORD *)v5 + 13);
    if ( (unsigned int)(v10 + *((_DWORD *)v5 + 12)) < 0xA )
    {
      v4 = 1;
      *((_DWORD *)v5 + 13) = v10 + 1;
    }
    LOBYTE(v3) = v4;
  }
  return (char)v3;
}
