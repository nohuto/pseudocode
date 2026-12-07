/*
 * XREFs of ACPIDevicePowerProcessPhase2SystemSubPhase1
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompleteGenericPhase
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     AMLIGetParent
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ACPIDevicePowerProcessPhase2SystemSubPhase1(__int64 a1)
{
  int v1; // r14d
  __int64 *v2; // rbp
  __int64 v3; // rdi
  int v4; // r15d
  int v5; // r13d
  char *v6; // r12
  signed __int32 v7; // ecx
  char *v8; // rdx
  bool v9; // r8
  char v10; // bl
  char *v11; // r10
  char *v12; // rsi
  char **v13; // rax
  char *v14; // r13
  __int64 v15; // r9
  signed __int32 v16; // eax
  bool v17; // al
  __int64 v18; // rax
  __int64 v19; // rsi
  __int64 *v20; // rbx
  __int64 result; // rax
  __int64 v22; // rax
  __int64 v23; // [rsp+30h] [rbp-98h]
  __int128 v24; // [rsp+50h] [rbp-78h] BYREF
  __int128 v25; // [rsp+60h] [rbp-68h]
  __int64 v26; // [rsp+70h] [rbp-58h]
  char v28; // [rsp+D8h] [rbp+10h]
  signed __int32 v29; // [rsp+E0h] [rbp+18h]
  int v30; // [rsp+E8h] [rbp+20h]

  v1 = 0;
  v26 = 0LL;
  v2 = 0LL;
  v29 = 0;
  v3 = a1;
  v24 = 0LL;
  *(_DWORD *)(a1 + 212) = 4;
  v25 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x3Eu,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a1,
      4);
  }
  v4 = *(_DWORD *)(v3 + 104);
  v5 = *(_DWORD *)(v3 + 112);
  v30 = v5;
  if ( v4 != 6 || (v28 = 1, v5 != 5) )
  {
    v28 = 0;
  }
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  v6 = *(char **)AcpiPowerNodeList;
  if ( *(char **)AcpiPowerNodeList != AcpiPowerNodeList )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = v6;
      v9 = 0;
      v10 = 0;
      v11 = v6;
      v12 = v6;
      v6 = *(char **)v6;
      v13 = (char **)*((_QWORD *)v8 + 6);
      if ( v13 != (char **)(v8 + 48) )
      {
        do
        {
          v14 = *v13;
          v15 = (__int64)*(v13 - 1);
          if ( !v9 )
          {
            v16 = _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 736), 0, 0);
            v9 = v16 != 0;
            v29 = v16;
          }
          if ( v4 == 1 && (*(_QWORD *)(v15 + 1008) & 0x8000000000000LL) != 0 )
          {
            *(_BYTE *)(v15 + 665) = 1;
            v10 = 1;
          }
          if ( v9 && v10 )
          {
            break;
          }
          v13 = (char **)v14;
        }
        while ( v14 != v8 + 48 );
        v5 = v30;
        v7 = v29;
      }
      if ( v9 )
      {
        _InterlockedOr64((volatile signed __int64 *)v8 + 2, 0x20000uLL);
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)v8 + 2, 0xFFFFFFFFFFFDFFFFuLL);
      }
      v17 = v5 == 3 || v4 == 5;
      if ( v7 && v17 || v28 == 1 )
      {
        if ( (v8[16] & 0x40) != 0 )
        {
LABEL_34:
          _InterlockedAnd64((volatile signed __int64 *)v8 + 2, 0xFFFFFFFFFFFFFFBFuLL);
LABEL_35:
          if ( _InterlockedCompareExchange((volatile signed __int32 *)v11 + 16, 3, 0) == 1 )
          {
            *((_DWORD *)v12 + 17) = 3;
          }
        }
      }
      else
      {
        v18 = *((_QWORD *)v8 + 2);
        if ( *((_DWORD *)v12 + 11) < v4 )
        {
          if ( (v18 & 0x200) == 0 )
          {
            _InterlockedOr64((volatile signed __int64 *)v8 + 2, 0x40uLL);
          }
          goto LABEL_35;
        }
        if ( (v18 & 0x40) != 0 )
        {
          goto LABEL_34;
        }
        if ( (v18 & 0x2000) != 0 )
        {
          goto LABEL_35;
        }
      }
      if ( v6 == AcpiPowerNodeList )
      {
        v2 = 0LL;
        v3 = a1;
        v1 = 0;
        break;
      }
    }
  }
  v19 = (unsigned int)AcpiMostRecentSleepState;
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  if ( v4 != 1 )
  {
    goto LABEL_29;
  }
  v20 = (__int64 *)AMLIGetParent(*(_QWORD *)(*(_QWORD *)(v3 + 40) + 760LL));
  v2 = AMLIGetNamedChild(v20, 1262573407);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v20);
  if ( !v2 )
  {
    goto LABEL_29;
  }
  v26 = 0LL;
  v24 = 0LL;
  WORD1(v24) = 1;
  v25 = 0LL;
  v22 = (unsigned int)v19 < 7 ? (unsigned int)AcpiSystemStateTranslation[v19] : 0xFFFFFFFFLL;
  *(_QWORD *)&v25 = v22;
  v1 = AMLIAsyncEvalObject(v2, 0LL, 1, (__int64)&v24, ACPIDeviceCompleteGenericPhase, v3);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v2);
  v2 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v23) = v1;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x3Fu,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      v3,
      v23);
  }
  result = 259LL;
  if ( v1 != 259 )
  {
LABEL_29:
    ACPIDeviceCompleteGenericPhase((__int64)v2, v1, 0LL, v3);
    return 0LL;
  }
  return result;
}
