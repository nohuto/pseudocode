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
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ACPIDevicePowerProcessPhase2SystemSubPhase1(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // r14d
  __int64 *v3; // rbp
  int v4; // r15d
  char v5; // r12
  char *v6; // rsi
  signed __int32 v7; // r14d
  char *v8; // rdx
  char *v9; // rcx
  bool v10; // r8
  char v11; // r11
  char *v12; // r10
  char *v13; // r9
  __int64 v14; // r9
  bool v15; // al
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 *v18; // rbx
  __int64 result; // rax
  __int64 v20; // rax
  __int64 v21; // [rsp+30h] [rbp-88h]
  __int128 v22; // [rsp+48h] [rbp-70h] BYREF
  __int128 v23; // [rsp+58h] [rbp-60h]
  __int64 v24; // [rsp+68h] [rbp-50h]
  int v26; // [rsp+D0h] [rbp+18h]

  v1 = a1;
  v24 = 0LL;
  v2 = 0;
  v22 = 0LL;
  v3 = 0LL;
  *(_DWORD *)(a1 + 212) = 4;
  v23 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x3Eu,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a1,
      4);
  }
  v4 = *(_DWORD *)(v1 + 104);
  v26 = *(_DWORD *)(v1 + 112);
  if ( v4 != 6 || (v5 = 1, *(_DWORD *)(v1 + 112) != 5) )
  {
    v5 = 0;
  }
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  v6 = *(char **)AcpiPowerNodeList;
  if ( *(char **)AcpiPowerNodeList != AcpiPowerNodeList )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = v6;
      v9 = v6;
      v6 = *(char **)v6;
      v10 = 0;
      v11 = 0;
      v12 = (char *)*((_QWORD *)v8 + 6);
      do
      {
        v13 = v12;
        if ( v12 == v8 + 48 )
        {
          break;
        }
        v12 = *(char **)v12;
        v14 = *((_QWORD *)v13 - 1);
        if ( !v10 )
        {
          v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v14 + 736), 0, 0);
          v10 = v7 != 0;
        }
        if ( v4 == 1 && _bittest64((const signed __int64 *)(v14 + 1120), 0x33u) )
        {
          *(_BYTE *)(v14 + 665) = 1;
          v11 = 1;
        }
      }
      while ( !v10 || !v11 );
      if ( v10 )
      {
        _InterlockedOr64((volatile signed __int64 *)v8 + 2, 0x20000uLL);
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)v8 + 2, 0xFFFFFFFFFFFDFFFFuLL);
      }
      v15 = v4 == 5 || v26 == 3;
      if ( v7 && v15 || v5 == 1 )
      {
        if ( (v8[16] & 0x40) != 0 )
        {
LABEL_32:
          _InterlockedAnd64((volatile signed __int64 *)v8 + 2, 0xFFFFFFFFFFFFFFBFuLL);
LABEL_33:
          if ( _InterlockedCompareExchange((volatile signed __int32 *)v9 + 16, 3, 0) == 1 )
          {
            *((_DWORD *)v9 + 17) = 3;
          }
        }
      }
      else
      {
        v16 = *((_QWORD *)v8 + 2);
        if ( *((_DWORD *)v9 + 11) < v4 )
        {
          if ( (v16 & 0x200) == 0 )
          {
            _InterlockedOr64((volatile signed __int64 *)v8 + 2, 0x40uLL);
          }
          goto LABEL_33;
        }
        if ( (v16 & 0x40) != 0 )
        {
          goto LABEL_32;
        }
        if ( (v16 & 0x2000) != 0 )
        {
          goto LABEL_33;
        }
      }
      if ( v6 == AcpiPowerNodeList )
      {
        v3 = 0LL;
        v1 = a1;
        v2 = 0;
        break;
      }
    }
  }
  v17 = (unsigned int)AcpiMostRecentSleepState;
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  if ( v4 != 1 )
  {
    goto LABEL_28;
  }
  v18 = (__int64 *)AMLIGetParent(*(_QWORD *)(*(_QWORD *)(v1 + 40) + 760LL));
  v3 = AMLIGetNamedChild(v18, 1262573407);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v18);
  if ( !v3 )
  {
    goto LABEL_28;
  }
  WORD1(v22) = 1;
  v20 = (unsigned int)v17 < 7 ? (unsigned int)AcpiSystemStateTranslation[v17] : 0xFFFFFFFFLL;
  *(_QWORD *)&v23 = v20;
  v2 = AMLIAsyncEvalObject(v3, 0LL, 1, (__int64)&v22, ACPIDeviceCompleteGenericPhase, v1);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v3);
  v3 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v21) = v2;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x3Fu,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      v1,
      v21);
  }
  result = 259LL;
  if ( v2 != 259 )
  {
LABEL_28:
    ACPIDeviceCompleteGenericPhase((__int64)v3, v2, 0LL, v1);
    return 0LL;
  }
  return result;
}
