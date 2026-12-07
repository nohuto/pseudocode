/*
 * XREFs of ?FreezeChangeNotify@tagPROCESSINFO@@SAXPEAPEAU_EPROCESS@@K@Z
 * Callers:
 *     ProcessFreezeChangeNotify
 * Callees:
 *     ?Freeze@tagPROCESSINFO@@AEAAXXZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?Thaw@tagPROCESSINFO@@AEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_qDqs
 */

void __fastcall tagPROCESSINFO::FreezeChangeNotify(struct _EPROCESS **a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 *v3; // r14
  __int64 v4; // rcx
  __int64 CurrentThreadWin32Thread; // rbp
  __int64 v6; // r12
  int IsProcessDeepFrozen; // ebx
  __int64 ProcessWin32Process; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  tagPROCESSINFO *v12; // rsi
  char v13; // r15
  char v14; // r13
  unsigned __int8 ProcessId; // al
  __int64 v16; // rbx
  char v17; // di
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 UserSessionState; // rax
  const char *v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-68h]
  __int64 v23; // [rsp+28h] [rbp-60h]
  __int64 v24; // [rsp+30h] [rbp-58h]
  __int64 v25; // [rsp+38h] [rbp-50h]
  int v26; // [rsp+A0h] [rbp+18h]

  v2 = a2;
  v3 = (__int64 *)a1;
  if ( !*(_QWORD *)W32GetUserSessionState(a1, a2) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v4);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( v2 )
  {
    v6 = v2;
    do
    {
      IsProcessDeepFrozen = KfIsProcessDeepFrozen(*v3);
      v26 = IsProcessDeepFrozen;
      ProcessWin32Process = PsGetProcessWin32Process(*v3);
      v12 = (tagPROCESSINFO *)ProcessWin32Process;
      if ( ProcessWin32Process )
      {
        v9 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
        v12 = (tagPROCESSINFO *)(v9 & ProcessWin32Process);
      }
      v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)*v3);
        v16 = *v3;
        v17 = ProcessId & 0xFC;
        UserSessionState = W32GetUserSessionState(v19, v18);
        v21 = "Frozen";
        if ( !v26 )
        {
          v21 = "Running";
        }
        WPP_RECORDER_AND_TRACE_SF_qDqs(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          *(void **)(UserSessionState + 56728),
          v22,
          v23,
          v24,
          v25,
          v16,
          v17,
          (char)v12,
          v21);
        IsProcessDeepFrozen = v26;
      }
      if ( v12 )
      {
        if ( IsProcessDeepFrozen )
        {
          tagPROCESSINFO::Freeze(v12, v9, v10, v11);
        }
        else
        {
          tagPROCESSINFO::Thaw(v12, v9, v10, v11);
        }
      }
      ++v3;
      --v6;
    }
    while ( v6 );
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
}
