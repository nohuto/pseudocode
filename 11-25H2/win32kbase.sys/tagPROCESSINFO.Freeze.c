/*
 * XREFs of ?Freeze@tagPROCESSINFO@@AEAAXXZ
 * Callers:
 *     ?FreezeChangeNotify@tagPROCESSINFO@@SAXPEAPEAU_EPROCESS@@K@Z
 * Callees:
 *     _guard_dispatch_icall
 *     FreezeThawProcessTimers
 *     WPP_RECORDER_AND_TRACE_SF_qDs
 */

void __fastcall tagPROCESSINFO::Freeze(tagPROCESSINFO *this, __int64 a2, __int64 a3, __int64 a4)
{
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // bp
  char v7; // r14
  int v8; // ebx
  int v9; // edi
  void *v10; // r9
  const char *v11; // rax
  __int64 i; // rbx
  _WPP_TRACE_CONTROL_BLOCK *Next; // rax
  __int64 v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+38h] [rbp-30h]

  v5 = WPP_GLOBAL_Control;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = *((_DWORD *)this + 300);
    v9 = *((_DWORD *)this + 14);
    v10 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 56728);
    v11 = "Frozen";
    if ( v8 )
    {
      v11 = "Running";
    }
    WPP_RECORDER_AND_TRACE_SF_qDs(WPP_GLOBAL_Control->Logger, v6, v7, v10, v14, v15, 0x25u, v16, (char)this, v9, v11);
  }
  if ( *((_DWORD *)this + 300) )
  {
    for ( i = *((_QWORD *)this + 42); i; i = *(_QWORD *)(i + 712) )
    {
      v5 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetWin32kBaseApiSetTable(v5, a2, a3, a4) + 48);
      Next = v5[23].Next;
      if ( Next )
      {
        ((void (__fastcall *)(__int64))Next)(i);
      }
    }
    FreezeThawProcessTimers((__int64)this, 1LL, a3, a4);
    *((_DWORD *)this + 300) = 0;
  }
}
