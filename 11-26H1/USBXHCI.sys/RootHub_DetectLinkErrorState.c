/*
 * XREFs of RootHub_DetectLinkErrorState
 * Callers:
 *     Controller_CheckHealth
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     RootHub_DetectPortInComplianceMode
 *     RootHub_DetectPortInInactiveState
 *     WPP_RECORDER_SF_
 *     XilRegister_ReadUlong
 */

char __fastcall RootHub_DetectLinkErrorState(__int64 a1)
{
  unsigned int v1; // r13d
  char v2; // r15
  unsigned int v3; // esi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // r12
  __int64 v8; // rbp
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  unsigned int *v12; // r12
  int Ulong; // eax
  __int64 v14; // rcx
  char v16; // [rsp+80h] [rbp+8h]
  int v17; // [rsp+88h] [rbp+10h] BYREF
  __int64 v18; // [rsp+90h] [rbp+18h]
  __int64 v19; // [rsp+98h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 16);
  v2 = 0;
  v17 = 0;
  v3 = 1;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
  v19 = v5;
  if ( v1 )
  {
    do
    {
      v6 = *(_QWORD *)(a1 + 48);
      v7 = v3 - 1;
      v8 = 120 * v7;
      if ( *(_BYTE *)(v6 + 120 * v7 + 13) != 2 )
      {
        v18 = *(_QWORD *)(a1 + 40);
        v16 = 0;
        if ( KeGetCurrentIrql() == 2 )
        {
          v9 = *(_QWORD *)(a1 + 8);
          if ( *(_BYTE *)(v9 + 1161) )
          {
            Controller_LowerAndTrackIrql((_QWORD *)v9);
            v16 = 1;
          }
        }
        v10 = *(_QWORD *)(a1 + 48);
        DynamicLock_Acquire(*(_QWORD *)(v10 + v8 + 24));
        v11 = v19;
        v12 = (unsigned int *)(v18 + 16 * v7);
        *(_BYTE *)(v10 + v8 + 32) = v16;
        Ulong = XilRegister_ReadUlong(v11, v12);
        v14 = *(_QWORD *)(a1 + 48);
        v17 = Ulong;
        LOBYTE(v10) = *(_BYTE *)(v14 + v8 + 32);
        *(_BYTE *)(v14 + v8 + 32) = 0;
        DynamicLock_Release(*(_QWORD *)(v14 + v8 + 24));
        if ( (_BYTE)v10 )
        {
          Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
        }
        if ( RootHub_DetectPortInComplianceMode(a1, v3, &v17)
          || (LOBYTE(v5) = RootHub_DetectPortInInactiveState(a1, v3, &v17), (_BYTE)v5) )
        {
          v2 = 1;
          LOBYTE(v5) = _InterlockedExchange((volatile __int32 *)(v6 + v8 + 100), 1);
          *(_BYTE *)(v6 + v8 + 104) = 1;
        }
      }
      ++v3;
    }
    while ( v3 <= v1 );
    if ( v2 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          0xBu,
          0x110u,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
      }
      LOBYTE(v5) = ((__int64 (__fastcall *)(__int64, _QWORD))qword_140070D10)(UcxDriverGlobals, *(_QWORD *)a1);
    }
  }
  return v5;
}
