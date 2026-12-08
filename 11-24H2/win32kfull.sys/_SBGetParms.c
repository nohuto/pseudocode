/*
 * XREFs of _SBGetParms
 * Callers:
 *     NtUserSBGetParms
 * Callees:
 *     GetScrollbarTypeString
 *     WPP_RECORDER_AND_TRACE_SF_qsDdddddl
 */

__int64 __fastcall SBGetParms(__int64 a1, int a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v4; // rax
  char v8; // dl
  int v9; // ecx
  __int64 v10; // r9
  unsigned int v11; // r12d
  int v12; // eax
  void *v13; // r9
  __int64 v15; // [rsp+20h] [rbp-B8h]
  __int64 v16; // [rsp+28h] [rbp-B0h]
  __int64 v17; // [rsp+30h] [rbp-A8h]
  __int64 v18; // [rsp+38h] [rbp-A0h]
  char v19; // [rsp+E0h] [rbp+8h]
  char v21; // [rsp+F8h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 16);
  v8 = 1;
  v19 = 1;
  v9 = a4[1];
  v10 = *(_QWORD *)(v4 + 760);
  if ( (v9 & 1) != 0 )
  {
    a4[2] = *a3;
    a4[3] = a3[1];
  }
  if ( (v9 & 2) != 0 )
  {
    a4[4] = a3[2];
  }
  if ( (v9 & 4) != 0 )
  {
    a4[5] = a3[3];
  }
  v11 = 0;
  if ( (v9 & 0x10) != 0 )
  {
    if ( v10 && *(_DWORD *)(v10 + 88) == a2 && *(_QWORD *)(v10 + 8) == a1 )
    {
      v12 = *(_DWORD *)(v10 + 84);
    }
    else
    {
      v12 = a3[3];
    }
    a4[6] = v12;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v8 = 0;
    v19 = 0;
  }
  v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    W32GetUserSessionState(WPP_GLOBAL_Control);
    GetScrollbarTypeString(a2);
    WPP_RECORDER_AND_TRACE_SF_qsDdddddl(WPP_GLOBAL_Control->Logger, v19, v21, v13, v15, v16, v17, v18);
  }
  LOBYTE(v11) = (a4[1] & 0x17) != 0;
  return v11;
}
