/*
 * XREFs of ACPIWakeEnableDisableAsyncCallBack
 * Callers:
 *     ACPIWakeDisableAsync
 *     ACPIWakeEnableDisableAsync
 *     ACPIWakeEnableDisableAsyncCallBack
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIWakeEnableDisableAsyncCallBack
 *     ACPIWakeEnableDisablePciDevice
 *     AMLIAsyncEvalObject
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_LsLLqss
 */

void __fastcall ACPIWakeEnableDisableAsyncCallBack(__int64 *a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  const char *v5; // rsi
  __int64 v6; // r11
  const char *v10; // rbp
  const char *v11; // r10
  __int64 v12; // rax
  KIRQL v13; // al
  _QWORD *v14; // rdx
  KIRQL v15; // r8
  void **v16; // rcx
  __int64 v17; // r15
  __int64 v18; // rbp
  char v19; // r11
  const char *v20; // rbp
  const char *v21; // r10
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rdx
  const char *v26; // rax
  int v27; // ecx
  int v28; // eax
  int v29; // eax
  char v30; // cl
  unsigned int v31; // eax
  _QWORD *v32; // rcx
  __int64 v33; // r8
  unsigned int v34; // ebx
  const char *v35; // rdx
  __int64 v36; // rax
  int v37; // [rsp+20h] [rbp-A8h]
  _OWORD v38[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v39; // [rsp+80h] [rbp-48h]
  KIRQL v41; // [rsp+E8h] [rbp+20h]

  v4 = a4[2];
  v5 = byte_140073290;
  LOBYTE(v6) = 0;
  v10 = byte_140073290;
  v11 = byte_140073290;
  if ( v4 )
  {
    v12 = *(_QWORD *)(v4 + 8);
    v6 = a4[2];
    if ( (v12 & 0x200000000000LL) != 0 )
    {
      v10 = *(const char **)(v4 + 608);
      if ( (v12 & 0x400000000000LL) != 0 )
      {
        v11 = *(const char **)(v4 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0x14u,
      (GUID *)&WPP_fa9b6c7d64e739de3126558f72f3a6ad_Traceguids,
      a2,
      v6,
      v10,
      v11);
  }
  v13 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  v14 = (_QWORD *)*a4;
  v15 = v13;
  v41 = v13;
  if ( *(_QWORD **)(*a4 + 8LL) != a4 || (v16 = (void **)a4[1], *v16 != a4) )
  {
    __fastfail(3u);
  }
  *v16 = v14;
  v14[1] = v16;
  if ( a2 < 0 )
  {
    v19 = 0;
    v20 = byte_140073290;
    v21 = byte_140073290;
    if ( v4 )
    {
      v22 = *(_QWORD *)(v4 + 8);
      v19 = v4;
      if ( (v22 & 0x200000000000LL) != 0 )
      {
        v20 = *(const char **)(v4 + 608);
        if ( (v22 & 0x400000000000LL) != 0 )
        {
          v21 = *(const char **)(v4 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = *(unsigned int *)(v4 + 552);
      v24 = *((unsigned int *)a4 + 7);
      v25 = (unsigned int)(*(_DWORD *)(v4 + 552) - v24);
      if ( !*((_BYTE *)a4 + 24) )
      {
        v25 = (unsigned int)(v24 + v23);
      }
      v26 = "-";
      if ( !*((_BYTE *)a4 + 24) )
      {
        v26 = "+";
      }
      WPP_RECORDER_SF_LsLLqss(WPP_GLOBAL_Control->AutoLogContext, v25, v24, v23, v37, v23, v26, v24, v25, v19, v20, v21);
      v15 = v41;
    }
    v27 = *((_DWORD *)a4 + 7);
    v28 = *(_DWORD *)(v4 + 552);
    if ( *((_BYTE *)a4 + 24) )
    {
      v29 = v28 - v27;
    }
    else
    {
      v29 = v27 + v28;
    }
    *(_DWORD *)(v4 + 552) = v29;
  }
  v17 = *(_QWORD *)(v4 + 560);
  v18 = v17;
  if ( v17 == v4 + 560 )
  {
    v18 = 0LL;
  }
  KeReleaseSpinLock(&AcpiPowerLock, v15);
  if ( _bittest64((const signed __int64 *)(v4 + 8), 0x3Bu) && *((_BYTE *)a4 + 24) == 1 )
  {
    ACPIWakeEnableDisablePciDevice(v4, 1);
  }
  ((void (__fastcall *)(__int64 *, _QWORD, __int64, _QWORD))a4[4])(a1, (unsigned int)a2, a3, a4[5]);
  ExFreeToNPagedLookasideList(&XswContextLookAsideList, a4);
  if ( v17 != v4 + 560 )
  {
    v30 = *(_BYTE *)(v18 + 24);
    v39 = 0LL;
    v38[0] = 0LL;
    WORD1(v38[0]) = 1;
    v38[1] = v30 != 0;
    if ( _bittest64((const signed __int64 *)(v4 + 8), 0x3Bu) && !v30 )
    {
      ACPIWakeEnableDisablePciDevice(v4, 0);
    }
    v31 = AMLIAsyncEvalObject(a1, 0LL, 1, (__int64)v38, ACPIWakeEnableDisableAsyncCallBack, v18);
    v32 = *(_QWORD **)(v18 + 16);
    LOBYTE(v33) = 0;
    v34 = v31;
    v35 = byte_140073290;
    if ( v32 )
    {
      v36 = v32[1];
      v33 = *(_QWORD *)(v18 + 16);
      if ( (v36 & 0x200000000000LL) != 0 )
      {
        v5 = (const char *)v32[76];
        if ( (v36 & 0x400000000000LL) != 0 )
        {
          v35 = (const char *)v32[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0x16u,
        (GUID *)&WPP_fa9b6c7d64e739de3126558f72f3a6ad_Traceguids,
        v34,
        v33,
        v5,
        v35);
    }
    if ( v34 != 259 )
    {
      ACPIWakeEnableDisableAsyncCallBack(a1, v34, 0LL, v18);
    }
  }
}
