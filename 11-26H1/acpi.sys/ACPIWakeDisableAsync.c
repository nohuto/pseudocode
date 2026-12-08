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
  int v6; // ebp
  _QWORD **v8; // rax
  int v9; // ebx
  KIRQL v10; // al
  const char *v11; // rsi
  __int64 v12; // r8
  KIRQL v13; // r13
  const char *v14; // r9
  const char *v15; // rdx
  __int64 v16; // rcx
  __int64 *v17; // r12
  _QWORD *v18; // rax
  _QWORD *v19; // r14
  _QWORD *v20; // r15
  _QWORD *v21; // rax
  _QWORD *v22; // rbx
  __int64 v23; // rax
  int v24; // eax
  int v25; // ecx
  int v26; // eax
  __int64 v27; // rcx
  int v28; // ebx
  const char *v29; // rax
  __int64 v31; // rcx
  const char *v32; // rax
  const char *v33; // rcx
  int v34; // [rsp+20h] [rbp-108h]
  _QWORD v35[16]; // [rsp+60h] [rbp-C8h] BYREF

  v6 = 0;
  memset(v35, 0, 0x78uLL);
  v8 = (_QWORD **)*a2;
  v9 = 0;
  while ( v8 != a2 )
  {
    v8 = (_QWORD **)*v8;
    ++v9;
  }
  v10 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  v11 = byte_140073290;
  v12 = 0LL;
  v13 = v10;
  v14 = byte_140073290;
  v15 = byte_140073290;
  if ( a1 )
  {
    v16 = *(_QWORD *)(a1 + 8);
    v12 = a1;
    if ( (v16 & 0x200000000000LL) != 0 )
    {
      v14 = *(const char **)(a1 + 608);
      if ( (v16 & 0x400000000000LL) != 0 )
      {
        v15 = *(const char **)(a1 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LLLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v15,
      v12,
      (__int64)v14,
      v34,
      *(_DWORD *)(a1 + 552),
      v9,
      *(_DWORD *)(a1 + 552) - v9,
      v12,
      v14,
      v15);
  }
  *(_DWORD *)(a1 + 552) -= v9;
  v17 = *(__int64 **)(a1 + 456);
  if ( v17 )
  {
    if ( *(_DWORD *)(a1 + 552) )
    {
      if ( _bittest64((const signed __int64 *)(a1 + 8), 0x3Bu) )
      {
        ACPIWakeEnableDisablePciDevice(a1, 1);
      }
    }
    else
    {
      v18 = ExAllocateFromNPagedLookasideList(&XswContextLookAsideList);
      v19 = v18;
      if ( v18 )
      {
        *((_BYTE *)v18 + 24) = 0;
        v18[5] = a4;
        v20 = (_QWORD *)(a1 + 560);
        v18[4] = OSNotifyDeviceWakeCallBack;
        v18[2] = a1;
        *((_DWORD *)v18 + 7) = v9;
        v21 = *(_QWORD **)(a1 + 568);
        if ( *v21 != a1 + 560 )
        {
          __fastfail(3u);
        }
        v22 = (_QWORD *)*v20;
        *v19 = v20;
        v19[1] = v21;
        *v21 = v19;
        *(_QWORD *)(a1 + 568) = v19;
        KeReleaseSpinLock(&AcpiPowerLock, v13);
        v23 = *(_QWORD *)(a1 + 8);
        if ( v22 == v20 )
        {
          if ( (v23 & 0x800000000000000LL) != 0 )
          {
            ACPIWakeEnableDisablePciDevice(a1, 0);
          }
          v24 = *(_DWORD *)(a1 + 600);
          WORD1(v35[0]) = 1;
          if ( (v24 & 0x40) != 0 )
          {
            WORD1(v35[5]) = 1;
            v35[2] = 0LL;
            v25 = 3;
            v35[7] = 0LL;
            v35[12] = 0LL;
            WORD1(v35[10]) = 1;
          }
          else
          {
            v25 = 1;
            v35[2] = 0LL;
          }
          v26 = AMLIAsyncEvalObject(v17, 0LL, v25, (__int64)v35, ACPIWakeEnableDisableAsyncCallBack, (__int64)v19);
          v27 = *(_QWORD *)(a1 + 8);
          v28 = v26;
          if ( (v27 & 0x200000000000LL) != 0 )
          {
            v29 = *(const char **)(a1 + 608);
            if ( (v27 & 0x400000000000LL) != 0 )
            {
              v11 = *(const char **)(a1 + 616);
            }
          }
          else
          {
            v29 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x11u,
              0xCu,
              (GUID *)&WPP_fa9b6c7d64e739de3126558f72f3a6ad_Traceguids,
              v28,
              a1,
              v29,
              v11);
          }
          if ( v28 != 259 )
          {
            ACPIWakeEnableDisableAsyncCallBack(v17, v28, 0LL, v19);
          }
        }
        else
        {
          if ( (v23 & 0x200000000000LL) != 0 )
          {
            v33 = *(const char **)(a1 + 608);
            if ( (v23 & 0x400000000000LL) != 0 )
            {
              v11 = *(const char **)(a1 + 616);
            }
          }
          else
          {
            v33 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x11u,
              0xDu,
              (GUID *)&WPP_fa9b6c7d64e739de3126558f72f3a6ad_Traceguids,
              3,
              a1,
              v33,
              v11);
          }
        }
        return 259LL;
      }
      v6 = -1073741670;
    }
  }
  KeReleaseSpinLock(&AcpiPowerLock, v13);
  v31 = *(_QWORD *)(a1 + 8);
  if ( (v31 & 0x200000000000LL) != 0 )
  {
    v32 = *(const char **)(a1 + 608);
    if ( (v31 & 0x400000000000LL) != 0 )
    {
      v11 = *(const char **)(a1 + 616);
    }
  }
  else
  {
    v32 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0xEu,
      (GUID *)&WPP_fa9b6c7d64e739de3126558f72f3a6ad_Traceguids,
      v6,
      a1,
      v32,
      v11);
  }
  OSNotifyDeviceWakeCallBack((__int64)v17, v6, 0LL, a4);
  return 259LL;
}
