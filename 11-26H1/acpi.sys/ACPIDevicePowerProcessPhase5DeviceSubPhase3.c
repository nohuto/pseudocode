/*
 * XREFs of ACPIDevicePowerProcessPhase5DeviceSubPhase3
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompleteGenericPhase
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     WPP_RECORDER_SF_qLqss
 *     WPP_RECORDER_SF_qqss
 */

__int64 __fastcall ACPIDevicePowerProcessPhase5DeviceSubPhase3(__int64 a1)
{
  __int64 v1; // rbx
  const char *v2; // rsi
  int v3; // ebp
  __int64 *v4; // r15
  char v5; // dl
  const char *v7; // r8
  const char *v8; // rcx
  __int64 v9; // rax
  int v10; // r14d
  int v11; // eax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  const char *v16; // rcx
  __int128 v17; // [rsp+50h] [rbp-78h] BYREF
  __int128 v18; // [rsp+60h] [rbp-68h]
  __int64 v19; // [rsp+70h] [rbp-58h]

  v1 = *(_QWORD *)(a1 + 40);
  v2 = byte_140073290;
  v3 = 0;
  v19 = 0LL;
  v4 = 0LL;
  v5 = 0;
  v7 = byte_140073290;
  v8 = byte_140073290;
  v17 = 0LL;
  v18 = 0LL;
  if ( v1 )
  {
    v9 = *(_QWORD *)(v1 + 8);
    v5 = v1;
    if ( (v9 & 0x200000000000LL) != 0 )
    {
      v7 = *(const char **)(v1 + 608);
      if ( (v9 & 0x400000000000LL) != 0 )
      {
        v8 = *(const char **)(v1 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x4Fu,
      (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a1,
      v5,
      v7,
      v8);
  }
  v10 = *(_DWORD *)(a1 + 56);
  v11 = 8;
  if ( *(_DWORD *)(a1 + 104) == 1 )
  {
    v11 = 6;
  }
  *(_DWORD *)(a1 + 212) = v11;
  if ( _bittest64((const signed __int64 *)(v1 + 8), 0x33u) )
  {
    goto LABEL_12;
  }
  v4 = AMLIGetNamedChild(*(__int64 **)(v1 + 760), 1262701663);
  if ( !v4 )
  {
    if ( (v10 & 4) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 40) + 1008LL), 0x80uLL);
    }
    else if ( (v10 & 8) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 40) + 1008LL), 0xFFFFFFFFFFFFFF7FuLL);
    }
    goto LABEL_12;
  }
  v19 = 0LL;
  v17 = 0LL;
  WORD1(v17) = 1;
  v18 = 0LL;
  if ( (v10 & 4) != 0 )
  {
    v13 = 1LL;
  }
  else
  {
    if ( (v10 & 8) == 0 )
    {
LABEL_12:
      ACPIDeviceCompleteGenericPhase((__int64)v4, v3, 0LL, a1);
      return 0LL;
    }
    v13 = 0LL;
  }
  v14 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)&v18 = v13;
  if ( v13 == 1 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v14 + 1008), 0x80uLL);
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(v14 + 1008), 0xFFFFFFFFFFFFFF7FuLL);
  }
  *(_DWORD *)(a1 + 56) |= 0x1000000u;
  v3 = AMLIAsyncEvalObject(v4, 0LL, 1, (__int64)&v17, ACPIDeviceCompleteGenericPhase, a1);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v4);
  v15 = *(_QWORD *)(v1 + 8);
  v4 = 0LL;
  if ( (v15 & 0x200000000000LL) != 0 )
  {
    v16 = *(const char **)(v1 + 608);
    if ( (v15 & 0x400000000000LL) != 0 )
    {
      v2 = *(const char **)(v1 + 616);
    }
  }
  else
  {
    v16 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x50u,
      (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a1,
      v3,
      v1,
      v16,
      v2);
  }
  if ( v3 != 259 )
  {
    goto LABEL_12;
  }
  return 0LL;
}
