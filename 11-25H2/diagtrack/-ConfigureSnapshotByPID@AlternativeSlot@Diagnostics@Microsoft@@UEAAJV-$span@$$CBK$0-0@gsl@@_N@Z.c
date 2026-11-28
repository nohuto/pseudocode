/*
 * XREFs of ?ConfigureSnapshotByPID@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1802AF340
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1802AE168 (-ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@$$CBK$0-0@gsl@@_N@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::ConfigureSnapshotByPID(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v7 = *a2;
  v4 = Microsoft::Diagnostics::Tracer::ConfigureSnapshotByPID(a1 + 368, v7, a3, a4);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x163,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)(unsigned int)v4);
  return v5;
}
