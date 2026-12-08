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

void __fastcall ACPIWakeEnableDisableAsyncCallBack(__int64 *a1, int a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rbx
  const char *v5; // rbp
  __int64 v6; // rdi
  __int64 v9; // r11
  const char *v10; // r14
  const char *v11; // r10
  __int64 v12; // rax
  KIRQL v13; // al
  __int64 v14; // rdx
  KIRQL v15; // r8
  __int64 **v16; // rcx
  __int64 v17; // r14
  __int64 v18; // r12
  char v19; // r11
  const char *v20; // r14
  const char *v21; // r10
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // r8
  int v25; // ecx
  const char *v26; // rax
  int v27; // eax
  int v28; // ecx
  int v29; // eax
  char v30; // cl
  int v31; // ebx
  const char *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  int MessageGuid; // [rsp+20h] [rbp-A8h]
  _OWORD v36[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v37; // [rsp+80h] [rbp-48h]
  KIRQL v40; // [rsp+E8h] [rbp+20h]

  v4 = a4[2];
  v5 = byte_1400753D8;
  LOBYTE(v6) = 0;
  LOBYTE(v9) = 0;
  v10 = byte_1400753D8;
  v11 = byte_1400753D8;
  if ( v4 )
  {
    v12 = *(_QWORD *)(v4 + 8);
    v9 = a4[2];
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
      (LPGUID)&WPP_1095886ccac338778821f66e45f1cb69_Traceguids,
      a2,
      v9,
      v10,
      v11);
  }
  v13 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  v14 = *a4;
  v15 = v13;
  v40 = v13;
  if ( *(__int64 **)(*a4 + 8) != a4 || (v16 = (__int64 **)a4[1], *v16 != a4) )
  {
    __fastfail(3u);
  }
  *v16 = (__int64 *)v14;
  *(_QWORD *)(v14 + 8) = v16;
  if ( a2 < 0 )
  {
    v19 = 0;
    v20 = byte_1400753D8;
    v21 = byte_1400753D8;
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
      LOBYTE(v14) = *((_BYTE *)a4 + 24);
      v25 = *(_DWORD *)(v4 + 552) - v24;
      if ( !(_BYTE)v14 )
      {
        LOBYTE(v25) = v23 + v24;
      }
      v26 = "-";
      if ( !(_BYTE)v14 )
      {
        v26 = "+";
      }
      WPP_RECORDER_SF_LsLLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        v14,
        v24,
        v23,
        MessageGuid,
        v23,
        v26,
        v24,
        v25,
        v19,
        v20,
        v21);
      v15 = v40;
    }
    v27 = *(_DWORD *)(v4 + 552);
    v28 = *((_DWORD *)a4 + 7);
    if ( *((_BYTE *)a4 + 24) )
    {
      v29 = v27 - v28;
    }
    else
    {
      v29 = v28 + v27;
    }
    *(_DWORD *)(v4 + 552) = v29;
  }
  v17 = 0LL;
  v18 = *(_QWORD *)(v4 + 560);
  if ( v18 != v4 + 560 )
  {
    v17 = *(_QWORD *)(v4 + 560);
  }
  KeReleaseSpinLock(&AcpiPowerLock, v15);
  if ( _bittest64((const signed __int64 *)(v4 + 8), 0x3Bu) && *((_BYTE *)a4 + 24) == 1 )
  {
    ACPIWakeEnableDisablePciDevice(v4, 1);
  }
  ((void (__fastcall *)(__int64 *, _QWORD, __int64, __int64))a4[4])(a1, (unsigned int)a2, a3, a4[5]);
  ExFreeToNPagedLookasideList(&XswContextLookAsideList, a4);
  if ( v18 != v4 + 560 )
  {
    v30 = *(_BYTE *)(v17 + 24);
    v37 = 0LL;
    v36[0] = 0LL;
    WORD1(v36[0]) = 1;
    v36[1] = v30 != 0;
    if ( _bittest64((const signed __int64 *)(v4 + 8), 0x3Bu) && !v30 )
    {
      ACPIWakeEnableDisablePciDevice(v4, 0);
    }
    v31 = AMLIAsyncEvalObject(a1, 0LL, 1, (__int64)v36, ACPIWakeEnableDisableAsyncCallBack, v17);
    v32 = byte_1400753D8;
    v33 = *(_QWORD *)(v17 + 16);
    if ( v33 )
    {
      v6 = *(_QWORD *)(v17 + 16);
      v34 = *(_QWORD *)(v33 + 8);
      if ( (v34 & 0x200000000000LL) != 0 )
      {
        v5 = *(const char **)(v6 + 608);
        if ( (v34 & 0x400000000000LL) != 0 )
        {
          v32 = *(const char **)(v6 + 616);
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
        (LPGUID)&WPP_1095886ccac338778821f66e45f1cb69_Traceguids,
        v31,
        v6,
        v5,
        v32);
    }
    if ( v31 != 259 )
    {
      ACPIWakeEnableDisableAsyncCallBack(a1, v31, 0LL, (__int64 *)v17);
    }
  }
}
