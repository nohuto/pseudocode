/*
 * XREFs of RootHub_D0Exit
 * Callers:
 *     Controller_WdfEvtDeviceD0Exit
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_NotifyPortStateToPep
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_DumpPortData
 *     RootHub_HandleResumedPorts
 *     RootHub_IsPortConnected
 *     RootHub_ReleaseReadModifyWriteLock
 *     RootHub_WaitForPendingU3TransitionCompletion
 *     WPP_RECORDER_SF_d
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

int __fastcall RootHub_D0Exit(_QWORD *a1, int a2, int a3)
{
  int v4; // ebx
  __int64 v6; // r13
  int v7; // r14d
  unsigned int v8; // ebp
  int v9; // eax
  __int64 v10; // rdx
  unsigned int *v11; // rbx
  int Ulong; // eax
  unsigned int *v13; // rbx
  __int16 v14; // ax
  __int64 v16; // [rsp+28h] [rbp-30h]

  v4 = a2;
  v6 = *(_QWORD *)(a1[1] + 88LL);
  RootHub_HandleResumedPorts((__int64)a1);
  v7 = 2;
  if ( *((_DWORD *)a1 + 4) )
  {
    v8 = 0;
    do
    {
      if ( v4 != 5 )
      {
        v9 = RootHub_WaitForPendingU3TransitionCompletion(a1, v8 + 1, (*(_QWORD *)(a1[1] + 736LL) & 0x4000000LL) != 0);
        if ( v9 < 0 && a3 == 7 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            LODWORD(v16) = v9;
            WPP_RECORDER_SF_d(
              *(PVOID *)(a1[1] + 72LL),
              5u,
              0xBu,
              0x23u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              v16);
          }
          ((void (__fastcall *)(__int64, _QWORD))qword_140071E30)(UcxDriverGlobals, *a1);
        }
        if ( RootHub_IsPortConnected((__int64)a1, v8 + 1) )
        {
          v7 = 1;
        }
      }
      v10 = a1[1];
      if ( (*(_QWORD *)(v10 + 736) & 0x40000000LL) != 0 )
      {
        v11 = (unsigned int *)(a1[5] + 16LL * v8);
        RootHub_AcquireReadModifyWriteLock((__int64)a1, v8);
        Ulong = XilRegister_ReadUlong(v6, v11);
        if ( a3 != 7 || (Ulong & 0x20000) == 0 )
        {
          XilRegister_WriteUlong(v6, v11, Ulong & 0xE00C200 | 0x20000);
        }
        RootHub_ReleaseReadModifyWriteLock((__int64)a1, v8);
        v10 = a1[1];
      }
      if ( (*(_DWORD *)(120LL * v8 + a1[6] + 64) & 2) != 0
        || (a3 == 3 || a3 == 4 || (unsigned int)(a3 - 5) <= 1) && (*(_QWORD *)(v10 + 736) & 0x20000000LL) != 0 )
      {
        v13 = (unsigned int *)(a1[5] + 16LL * v8);
        RootHub_AcquireReadModifyWriteLock((__int64)a1, v8);
        v14 = XilRegister_ReadUlong(v6, v13);
        XilRegister_WriteUlong(v6, v13, v14 & 0xC200);
        RootHub_ReleaseReadModifyWriteLock((__int64)a1, v8);
      }
      RootHub_DumpPortData((unsigned int *)(a1[5] + 16LL * v8), a1[1]);
      v4 = a2;
      *(_BYTE *)(a1[6] + 120LL * v8++ + 18) = 0;
    }
    while ( v8 + 1 <= *((_DWORD *)a1 + 4) );
  }
  return Controller_NotifyPortStateToPep(a1[1], v7);
}
