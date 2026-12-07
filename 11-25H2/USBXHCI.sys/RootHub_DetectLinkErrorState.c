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
  char v1; // r12
  unsigned int v2; // esi
  unsigned int v3; // r13d
  __int64 v5; // rax
  __int64 v6; // r15
  __int64 v7; // r14
  __int64 v8; // rbp
  unsigned int *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  int Ulong; // eax
  __int64 v14; // rcx
  char v16; // [rsp+70h] [rbp+8h]
  int v17; // [rsp+78h] [rbp+10h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h]

  v17 = 0;
  v1 = 0;
  v2 = 1;
  v3 = *(_DWORD *)(a1 + 16);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
  v18 = v5;
  if ( v3 )
  {
    do
    {
      v6 = *(_QWORD *)(a1 + 48);
      v7 = v2 - 1;
      v8 = 120 * v7;
      if ( *(_BYTE *)(v6 + 120 * v7 + 13) != 2 )
      {
        v9 = (unsigned int *)(*(_QWORD *)(a1 + 40) + 16 * v7);
        v16 = 0;
        if ( KeGetCurrentIrql() == 2 )
        {
          v10 = *(_QWORD *)(a1 + 8);
          if ( *(_BYTE *)(v10 + 1161) )
          {
            Controller_LowerAndTrackIrql((_QWORD *)v10);
            v16 = 1;
          }
        }
        v11 = *(_QWORD *)(a1 + 48);
        DynamicLock_Acquire(*(_QWORD *)(v11 + v8 + 24));
        v12 = v18;
        *(_BYTE *)(v11 + v8 + 32) = v16;
        Ulong = XilRegister_ReadUlong(v12, v9);
        v14 = *(_QWORD *)(a1 + 48);
        v17 = Ulong;
        LOBYTE(v11) = *(_BYTE *)(v14 + v8 + 32);
        *(_BYTE *)(v14 + v8 + 32) = 0;
        DynamicLock_Release(*(_QWORD *)(v14 + v8 + 24));
        if ( (_BYTE)v11 )
        {
          Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
        }
        if ( RootHub_DetectPortInComplianceMode(a1, v2, &v17)
          || (LOBYTE(v5) = RootHub_DetectPortInInactiveState(a1, v2, &v17), (_BYTE)v5) )
        {
          v1 = 1;
          LOBYTE(v5) = _InterlockedExchange((volatile __int32 *)(v6 + v8 + 100), 1);
          *(_BYTE *)(v6 + v8 + 104) = 1;
        }
      }
      ++v2;
    }
    while ( v2 <= v3 );
    if ( v1 == 1 )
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
      LOBYTE(v5) = ((__int64 (__fastcall *)(__int64, _QWORD))qword_140071E30)(UcxDriverGlobals, *(_QWORD *)a1);
    }
  }
  return v5;
}
