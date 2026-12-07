/*
 * XREFs of ACPIDevicePowerProcessPhase1DeviceSubPhase1
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompleteGenericPhase
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     WPP_RECORDER_SF_qdqss
 *     WPP_RECORDER_SF_qLdqss
 */

__int64 __fastcall ACPIDevicePowerProcessPhase1DeviceSubPhase1(__int64 a1)
{
  __int64 v1; // rbp
  int v3; // ecx
  int v4; // r15d
  __int64 *v5; // r14
  int v6; // eax
  _DWORD *v7; // rbx
  _QWORD *v8; // rdi
  __int64 v9; // r8
  const char *v10; // rax
  const char *v11; // rdx
  const char *v13; // rax
  const char *v14; // rdx
  int MessageGuid; // [rsp+20h] [rbp-78h]

  v1 = *(_QWORD *)(a1 + 40);
  v3 = *(_DWORD *)(a1 + 104);
  v4 = 0;
  v5 = 0LL;
  v6 = *(_DWORD *)(a1 + 56);
  *(_OWORD *)(a1 + 216) = 0LL;
  *(_OWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_WORD *)(a1 + 218) = 1;
  if ( v3 == 1 || (v6 & 0x10) != 0 )
  {
    v7 = (_DWORD *)(a1 + 212);
    *(_DWORD *)(a1 + 212) = 6;
    v8 = (_QWORD *)(v1 + 8);
    goto LABEL_3;
  }
  v8 = (_QWORD *)(v1 + 8);
  v7 = (_DWORD *)(a1 + 212);
  if ( _bittest64((const signed __int64 *)(v1 + 8), 0x33u) )
  {
    *v7 = 5;
    goto LABEL_3;
  }
  *v7 = 4;
  if ( v3 != 4 )
  {
    goto LABEL_3;
  }
  v5 = AMLIGetNamedChild(*(__int64 **)(v1 + 760), 1397310559);
  if ( !v5 )
  {
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 40) + 1008LL), 0x100uLL);
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(v1 + 1008) & 0x100LL) != 0 )
  {
LABEL_3:
    v9 = 0LL;
    v10 = byte_140073290;
    v11 = byte_140073290;
    if ( v1 )
    {
      v9 = v1;
      if ( (*v8 & 0x200000000000LL) != 0 )
      {
        v10 = *(const char **)(v1 + 608);
        if ( (*v8 & 0x400000000000LL) != 0 )
        {
          v11 = *(const char **)(v1 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLdqss(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v11,
        v9,
        0x38u,
        MessageGuid,
        a1,
        v4,
        *v7,
        v9,
        v10,
        v11);
    }
    ACPIDeviceCompleteGenericPhase((__int64)v5, v4, 0LL, a1);
    if ( v5 )
    {
      AMLIDereferenceHandleEx((volatile signed __int32 *)v5);
    }
    return 0LL;
  }
  _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 40) + 1008LL), 0x100uLL);
  *(_DWORD *)(a1 + 56) |= 0x1000000u;
  v4 = AMLIAsyncEvalObject(v5, 0LL, 0, 0LL, ACPIDeviceCompleteGenericPhase, a1);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v5);
  if ( v4 != 259 )
  {
    v5 = 0LL;
    goto LABEL_3;
  }
  v13 = byte_140073290;
  if ( (*v8 & 0x200000000000LL) != 0 )
  {
    v14 = *(const char **)(v1 + 608);
    if ( (*v8 & 0x400000000000LL) != 0 )
    {
      v13 = *(const char **)(v1 + 616);
    }
  }
  else
  {
    v14 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v14,
      0xAu,
      0x37u,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a1,
      *v7,
      v1,
      v14,
      v13);
  }
  return 259LL;
}
