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
 *     RootHub_ReleaseReadModifyWriteLock
 *     RootHub_WaitForPendingU3TransitionCompletion
 *     WPP_RECORDER_SF_d
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

int __fastcall RootHub_D0Exit(_QWORD *a1, int a2, int a3)
{
  int v4; // ebx
  __int64 v6; // rbp
  int v7; // r13d
  unsigned int i; // r14d
  int v9; // eax
  __int16 Ulong; // ax
  int v11; // eax
  unsigned int v12; // esi
  unsigned int *v13; // rbx
  int v14; // eax
  __int64 v15; // r15
  unsigned int *v16; // rbx
  __int16 v17; // ax
  __int64 v19; // [rsp+28h] [rbp-40h]
  __int64 v20; // [rsp+70h] [rbp+8h]

  v4 = a2;
  v6 = *(_QWORD *)(a1[1] + 88LL);
  v20 = v6;
  RootHub_HandleResumedPorts((__int64)a1);
  v7 = 2;
  for ( i = 1; i <= *((_DWORD *)a1 + 4); *(_BYTE *)(a1[6] + v15 + 18) = 0 )
  {
    if ( v4 != 5 )
    {
      v9 = RootHub_WaitForPendingU3TransitionCompletion(a1, i, (*(_DWORD *)(a1[1] + 736LL) & 0x4000000) != 0LL);
      if ( v9 < 0 && a3 == 7 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(v19) = v9;
          WPP_RECORDER_SF_d(
            *(PVOID *)(a1[1] + 72LL),
            5u,
            0xBu,
            0x23u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            v19);
        }
        ((void (__fastcall *)(__int64, _QWORD))qword_140070D10)(UcxDriverGlobals, *a1);
      }
      Ulong = XilRegister_ReadUlong(*(_QWORD *)(a1[1] + 88LL), (unsigned int *)(a1[5] + 16LL * (i - 1)));
      if ( (Ulong & 0x201) == 0x201 )
      {
        v11 = Ulong & 0x1E0;
        if ( ((v11 - 128) & 0xFFFFFF3F) != 0 || v11 == 256 )
        {
          v7 = 1;
        }
      }
    }
    v12 = i - 1;
    if ( (*(_DWORD *)(a1[1] + 736LL) & 0x40000000) != 0 )
    {
      v13 = (unsigned int *)(a1[5] + 16LL * v12);
      RootHub_AcquireReadModifyWriteLock((__int64)a1, v12);
      v14 = XilRegister_ReadUlong(v6, v13);
      if ( a3 != 7 || (v14 & 0x20000) == 0 )
      {
        XilRegister_WriteUlong(v6, v13, v14 & 0xE00C200 | 0x20000);
      }
      RootHub_ReleaseReadModifyWriteLock((__int64)a1, v12);
    }
    v15 = 120LL * v12;
    if ( (*(_DWORD *)(a1[6] + v15 + 64) & 2) != 0
      || (a3 == 3 || a3 == 4 || (unsigned int)(a3 - 5) <= 1) && (*(_DWORD *)(a1[1] + 736LL) & 0x20000000) != 0 )
    {
      v16 = (unsigned int *)(a1[5] + 16LL * v12);
      RootHub_AcquireReadModifyWriteLock((__int64)a1, v12);
      v17 = XilRegister_ReadUlong(v20, v16);
      XilRegister_WriteUlong(v20, v16, v17 & 0xC200);
      RootHub_ReleaseReadModifyWriteLock((__int64)a1, v12);
    }
    RootHub_DumpPortData((unsigned int *)(a1[5] + 16LL * v12), a1[1]);
    v6 = v20;
    ++i;
    v4 = a2;
  }
  return Controller_NotifyPortStateToPep(a1[1], v7);
}
