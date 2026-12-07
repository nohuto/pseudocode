/*
 * XREFs of ?Thaw@tagPROCESSINFO@@AEAAXXZ
 * Callers:
 *     ?FreezeChangeNotify@tagPROCESSINFO@@SAXPEAPEAU_EPROCESS@@K@Z
 *     ?JITThaw@tagPROCESSINFO@@AEAA_NXZ
 * Callees:
 *     _guard_dispatch_icall
 *     FreezeThawProcessTimers
 *     WPP_RECORDER_AND_TRACE_SF_qDs
 */

void __fastcall tagPROCESSINFO::Thaw(tagPROCESSINFO *this, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // bp
  char v6; // r14
  int v7; // ebx
  int v8; // edi
  void *v9; // r9
  const char *v10; // rax
  unsigned __int64 v11; // rcx
  __int64 i; // rbx
  void (__fastcall *v13)(__int64, _QWORD); // rax
  __int64 v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+38h] [rbp-30h]

  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = *((_DWORD *)this + 300);
    v8 = *((_DWORD *)this + 14);
    v9 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 56728);
    v10 = "Frozen";
    if ( v7 )
    {
      v10 = "Running";
    }
    WPP_RECORDER_AND_TRACE_SF_qDs(WPP_GLOBAL_Control->Logger, v5, v6, v9, v14, v15, 0x26u, v16, (char)this, v8, v10);
  }
  if ( *((_DWORD *)this + 300) != 1 )
  {
    v11 = 0xFFFFF78000000004uLL;
    for ( i = *((_QWORD *)this + 42); i; i = *(_QWORD *)(i + 712) )
    {
      v11 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, a2, a3, a4) + 48);
      v13 = *(void (__fastcall **)(__int64, _QWORD))(v11 + 1864);
      if ( v13 )
      {
        v13(i, (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24));
      }
    }
    FreezeThawProcessTimers((__int64)this, 0LL, a3, a4);
    *((_DWORD *)this + 300) = 1;
  }
}
