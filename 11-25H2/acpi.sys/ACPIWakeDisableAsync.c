/*
 * XREFs of ACPIWakeDisableAsync
 * Callers:
 *     OSNotifyDeviceWake
 *     OSNotifyDeviceWakeByGPEEvent
 *     OSNotifyDeviceWakeByInterrupt
 * Callees:
 *     __security_check_cookie
 *     ACPIWakeEnableDisableAsyncCallBack
 *     ACPIWakeEnableDisablePciDevice
 *     AMLIAsyncEvalObject
 *     memset
 *     OSNotifyDeviceWakeCallBack
 *     WPP_RECORDER_SF_LLLqss
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIWakeDisableAsync(__int64 a1, _QWORD **a2, __int64 a3, _QWORD **a4)
{
  int v4; // edi
  _QWORD **v8; // rax
  int v9; // ebp
  const char *v10; // rsi
  const char *v11; // r9
  const char *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // eax
  __int64 *v16; // r12
  __int64 *v17; // rax
  __int64 *v18; // r14
  __int64 v19; // r15
  __int64 **v20; // rax
  __int64 v21; // r13
  __int64 v22; // rax
  bool v23; // zf
  int v24; // ecx
  int v25; // eax
  __int64 v26; // rcx
  int v27; // edi
  const char *v28; // rax
  __int64 v30; // rcx
  const char *v31; // rax
  const char *v32; // rcx
  int MessageGuid; // [rsp+20h] [rbp-118h]
  KIRQL NewIrql; // [rsp+60h] [rbp-D8h]
  _QWORD v35[16]; // [rsp+70h] [rbp-C8h] BYREF

  v4 = 0;
  memset(v35, 0, 0x78uLL);
  v8 = (_QWORD **)*a2;
  v9 = 0;
  while ( v8 != a2 )
  {
    v8 = (_QWORD **)*v8;
    ++v9;
  }
  v10 = byte_1400753D8;
  NewIrql = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  v11 = byte_1400753D8;
  v12 = byte_1400753D8;
  v13 = 0LL;
  if ( a1 )
  {
    v14 = *(_QWORD *)(a1 + 8);
    v13 = a1;
    if ( (v14 & 0x200000000000LL) != 0 )
    {
      v11 = *(const char **)(a1 + 608);
      if ( (v14 & 0x400000000000LL) != 0 )
      {
        v12 = *(const char **)(a1 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LLLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v12,
      v13,
      (__int64)v11,
      MessageGuid,
      *(_DWORD *)(a1 + 552),
      v9,
      *(_DWORD *)(a1 + 552) - v9,
      v13,
      v11,
      v12);
  }
  v15 = *(_DWORD *)(a1 + 552) - v9;
  *(_DWORD *)(a1 + 552) = v15;
  v16 = *(__int64 **)(a1 + 456);
  if ( v16 )
  {
    if ( v15 )
    {
      if ( _bittest64((const signed __int64 *)(a1 + 8), 0x3Bu) )
      {
        ACPIWakeEnableDisablePciDevice(a1, 1);
      }
    }
    else
    {
      v17 = (__int64 *)ExAllocateFromNPagedLookasideList(&XswContextLookAsideList);
      v18 = v17;
      if ( v17 )
      {
        *((_BYTE *)v17 + 24) = 0;
        v19 = a1 + 560;
        v17[5] = (__int64)a4;
        v17[4] = (__int64)OSNotifyDeviceWakeCallBack;
        v17[2] = a1;
        *((_DWORD *)v17 + 7) = v9;
        v20 = *(__int64 ***)(a1 + 568);
        v21 = *(_QWORD *)(a1 + 560);
        if ( *v20 != (__int64 *)(a1 + 560) )
        {
          __fastfail(3u);
        }
        *v18 = v19;
        v18[1] = (__int64)v20;
        *v20 = v18;
        *(_QWORD *)(a1 + 568) = v18;
        KeReleaseSpinLock(&AcpiPowerLock, NewIrql);
        v22 = *(_QWORD *)(a1 + 8);
        if ( v21 == v19 )
        {
          if ( (v22 & 0x800000000000000LL) != 0 )
          {
            ACPIWakeEnableDisablePciDevice(a1, 0);
          }
          v23 = (*(_DWORD *)(a1 + 600) & 0x40) == 0;
          v35[2] = 0LL;
          WORD1(v35[0]) = 1;
          if ( v23 )
          {
            v24 = 1;
          }
          else
          {
            v24 = 3;
            WORD1(v35[5]) = 1;
            v35[7] = 0LL;
            WORD1(v35[10]) = 1;
            v35[12] = 0LL;
          }
          v25 = AMLIAsyncEvalObject(v16, 0LL, v24, (__int64)v35, ACPIWakeEnableDisableAsyncCallBack, (__int64)v18);
          v26 = *(_QWORD *)(a1 + 8);
          v27 = v25;
          v28 = byte_1400753D8;
          if ( (v26 & 0x200000000000LL) != 0 )
          {
            v10 = *(const char **)(a1 + 608);
            if ( (v26 & 0x400000000000LL) != 0 )
            {
              v28 = *(const char **)(a1 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x11u,
              0xCu,
              (LPGUID)&WPP_1095886ccac338778821f66e45f1cb69_Traceguids,
              v27,
              a1,
              v10,
              v28);
          }
          if ( v27 != 259 )
          {
            ACPIWakeEnableDisableAsyncCallBack(v16, v27, 0LL, v18);
          }
        }
        else
        {
          v32 = byte_1400753D8;
          if ( (v22 & 0x200000000000LL) != 0 )
          {
            v10 = *(const char **)(a1 + 608);
            if ( (v22 & 0x400000000000LL) != 0 )
            {
              v32 = *(const char **)(a1 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x11u,
              0xDu,
              (LPGUID)&WPP_1095886ccac338778821f66e45f1cb69_Traceguids,
              3,
              a1,
              v10,
              v32);
          }
        }
        return 259LL;
      }
      v4 = -1073741670;
    }
  }
  KeReleaseSpinLock(&AcpiPowerLock, NewIrql);
  v30 = *(_QWORD *)(a1 + 8);
  v31 = byte_1400753D8;
  if ( (v30 & 0x200000000000LL) != 0 )
  {
    v10 = *(const char **)(a1 + 608);
    if ( (v30 & 0x400000000000LL) != 0 )
    {
      v31 = *(const char **)(a1 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0xEu,
      (LPGUID)&WPP_1095886ccac338778821f66e45f1cb69_Traceguids,
      v4,
      a1,
      v10,
      v31);
  }
  OSNotifyDeviceWakeCallBack((__int64)v16, v4, 0LL, a4);
  return 259LL;
}
