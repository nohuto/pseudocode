/*
 * XREFs of ?OnNoRemainingEscalations@SelfDiagSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1802B53C0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C010 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::SelfDiagSlot::OnNoRemainingEscalations(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  __int64 v3; // rcx
  char v4; // r9
  __int64 *v5; // r10
  __int64 v6; // r11
  unsigned int v7; // [rsp+20h] [rbp-29h]
  char v8; // [rsp+30h] [rbp-19h] BYREF
  __int64 v9; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  __int64 *v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]
  char *v15; // [rsp+80h] [rbp+37h]
  __int64 v16; // [rsp+88h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( (unsigned int)dword_1804643B0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 68LL) )
    {
      v9 = *v5;
      v8 = v4;
      v15 = &v8;
      v16 = 1LL;
      v13 = &v9;
      v14 = 8LL;
      v11 = v6;
      v12 = 16LL;
      tlgWriteTransfer_EventWriteTransfer(v3, byte_180408139, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  wil::details::in1diag3::Throw_Win32(
    retaddr,
    335LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
    (const char *)0x139F,
    v7);
}
