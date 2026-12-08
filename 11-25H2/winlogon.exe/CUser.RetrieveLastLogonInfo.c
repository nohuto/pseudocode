/*
 * XREFs of ?RetrieveLastLogonInfo@CUser@@QEAAKXZ
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?IsCachedLogon@CUser@@QEAAHXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WLAlloc@@YAPEAX_K@Z
 *     memcpy_0
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall CUser::RetrieveLastLogonInfo(CUser *this)
{
  ULONG v2; // ebx
  NTSTATUS LogonSessionData; // esi
  _OWORD *v4; // rdx
  int v5; // eax
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned __int16 v7; // dx
  void *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rsi
  unsigned __int16 *v12; // rcx
  PVOID Buffer; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  Buffer = 0LL;
  LogonSessionData = LsaGetLogonSessionData((PLUID)this + 16, (PSECURITY_LOGON_SESSION_DATA *)&Buffer);
  if ( LogonSessionData < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0x9Cu,
        (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids,
        LogonSessionData);
    }
    v2 = RtlNtStatusToDosError(LogonSessionData);
    goto LABEL_28;
  }
  v4 = Buffer;
  if ( !*((_QWORD *)Buffer + 18) )
  {
    LOBYTE(v5) = CUser::IsCachedLogon(this);
    if ( !v5 )
    {
      v2 = 5;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v7 = 154;
LABEL_22:
        WPP_SF_(v6->Logger, v7, (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids);
        goto LABEL_28;
      }
      goto LABEL_28;
    }
  }
  *(_OWORD *)((char *)this + 488) = v4[9];
  *((_QWORD *)this + 63) = *((_QWORD *)v4 + 20);
  if ( !*((_QWORD *)this + 64) )
  {
    if ( *((_WORD *)Buffer + 60) )
    {
      v8 = WLAlloc(*((unsigned __int16 *)Buffer + 60) + 2LL);
      *((_QWORD *)this + 64) = v8;
      if ( !v8 )
      {
LABEL_11:
        v2 = 8;
        goto LABEL_28;
      }
      memcpy_0(v8, *((const void **)Buffer + 16), *((unsigned __int16 *)Buffer + 60));
    }
    else
    {
      v9 = -1LL;
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( *(_WORD *)(*((_QWORD *)this + 11) + 2 * v10) );
      do
      {
        ++v9;
      }
      while ( *(_WORD *)(*((_QWORD *)this + 13) + 2 * v9) );
      v11 = (unsigned int)(v10 + v9 + 2);
      v12 = (unsigned __int16 *)WLAlloc(2 * v11);
      *((_QWORD *)this + 64) = v12;
      if ( !v12 )
      {
        goto LABEL_11;
      }
      StringCchPrintfW(v12, (unsigned int)v11, L"%s\\%s", *((_QWORD *)this + 13), *((_QWORD *)this + 11));
    }
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v7 = 155;
    goto LABEL_22;
  }
LABEL_28:
  if ( Buffer )
  {
    LsaFreeReturnBuffer(Buffer);
  }
  return v2;
}
