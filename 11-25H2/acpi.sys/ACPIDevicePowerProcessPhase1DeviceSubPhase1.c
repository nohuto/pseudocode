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

__int64 __fastcall ACPIDevicePowerProcessPhase1DeviceSubPhase1(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v5; // ecx
  int v6; // r15d
  __int64 *v7; // r14
  int v8; // eax
  _DWORD *v9; // rbx
  __int64 *v10; // rdi
  char v11; // r10
  const char *v12; // rax
  const char *v13; // rdx
  const char *v15; // rax
  const char *v16; // rdx
  int MessageGuid; // [rsp+20h] [rbp-58h]

  v3 = *(_QWORD *)(a1 + 40);
  v5 = *(_DWORD *)(a1 + 104);
  v6 = 0;
  v7 = 0LL;
  v8 = *(_DWORD *)(a1 + 56);
  *(_OWORD *)(a1 + 216) = 0LL;
  *(_OWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_WORD *)(a1 + 218) = 1;
  if ( v5 == 1 || (v8 & 0x10) != 0 )
  {
    v9 = (_DWORD *)(a1 + 212);
    *(_DWORD *)(a1 + 212) = 6;
    v10 = (__int64 *)(v3 + 8);
    goto LABEL_3;
  }
  v10 = (__int64 *)(v3 + 8);
  v9 = (_DWORD *)(a1 + 212);
  if ( _bittest64((const signed __int64 *)(v3 + 8), 0x33u) )
  {
    *v9 = 5;
LABEL_3:
    v11 = 0;
    v12 = byte_1400753D8;
    v13 = byte_1400753D8;
    if ( v3 )
    {
      a3 = *v10;
      v11 = v3;
      if ( (*v10 & 0x200000000000LL) != 0 )
      {
        v12 = *(const char **)(v3 + 608);
        if ( (a3 & 0x400000000000LL) != 0 )
        {
          v13 = *(const char **)(v3 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLdqss(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v13,
        a3,
        0x38u,
        MessageGuid,
        a1,
        v6,
        *v9,
        v11,
        v12,
        v13);
    }
    ACPIDeviceCompleteGenericPhase((__int64)v7, v6, 0LL, a1);
    if ( v7 )
    {
      AMLIDereferenceHandleEx((volatile signed __int32 *)v7);
    }
    return 0LL;
  }
  *v9 = 4;
  if ( v5 != 4 )
  {
    goto LABEL_3;
  }
  v7 = AMLIGetNamedChild(*(__int64 **)(v3 + 760), 1397310559);
  if ( !v7 )
  {
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 40) + 1120LL), 0x100uLL);
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(v3 + 1120) & 0x100LL) != 0 )
  {
    goto LABEL_3;
  }
  _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 40) + 1120LL), 0x100uLL);
  *(_DWORD *)(a1 + 56) |= 0x1000000u;
  v6 = AMLIAsyncEvalObject(v7, 0LL, 0, 0LL, ACPIDeviceCompleteGenericPhase, a1);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v7);
  v7 = 0LL;
  if ( v6 != 259 )
  {
    goto LABEL_3;
  }
  v15 = byte_1400753D8;
  v16 = byte_1400753D8;
  if ( (*v10 & 0x200000000000LL) != 0 )
  {
    v15 = *(const char **)(v3 + 608);
    if ( (*v10 & 0x400000000000LL) != 0 )
    {
      v16 = *(const char **)(v3 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v16,
      0xAu,
      0x37u,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a1,
      *v9,
      v3,
      v15,
      v16);
  }
  return 259LL;
}
