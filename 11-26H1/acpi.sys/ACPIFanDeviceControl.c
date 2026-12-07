/*
 * XREFs of ACPIFanDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     ACPIFanLoop
 *     ACPIInternalGetDeviceExtension
 *     ACPISetDeviceWorker
 *     WPP_RECORDER_SF_qDDqss
 *     WPP_RECORDER_SF_qqss
 */

__int64 __fastcall ACPIFanDeviceControl(ULONG_PTR a1, __int64 a2)
{
  unsigned int v3; // esi
  char v4; // r12
  __int64 DeviceExtension; // rax
  _DWORD *v6; // r14
  const char *v7; // rbp
  __int64 v8; // rbx
  char v9; // dl
  const char *v10; // r8
  const char *v11; // rcx
  __int64 v12; // rax
  KIRQL v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  const char *v17; // rax
  char v18; // dl
  const char *v19; // r8
  const char *v20; // rcx
  __int64 v21; // rax
  char v22; // dl
  const char *v23; // r8
  const char *v24; // rcx
  __int64 v25; // rax
  const char *v26; // rax
  __int64 v27; // rcx
  USHORT v28; // r9
  _QWORD *v29; // rax
  _QWORD *v30; // rcx
  _QWORD *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rcx
  const char *v35; // rax
  int v37; // [rsp+20h] [rbp-78h]
  char v38; // [rsp+38h] [rbp-60h]
  char v39; // [rsp+40h] [rbp-58h]
  const char *v40; // [rsp+48h] [rbp-50h]
  const char *v41; // [rsp+50h] [rbp-48h]

  if ( *(_BYTE *)(a2 + 64) )
  {
    v3 = -1073741822;
    *(_DWORD *)(a2 + 48) = -1073741822;
    IofCompleteRequest((PIRP)a2, 0);
    return v3;
  }
  v4 = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v6 = *(_DWORD **)(a2 + 184);
  v7 = byte_140073290;
  v8 = DeviceExtension;
  if ( v6[6] == 2703936 )
  {
    v22 = 0;
    v23 = byte_140073290;
    v24 = byte_140073290;
    if ( DeviceExtension )
    {
      v25 = *(_QWORD *)(DeviceExtension + 8);
      v22 = v8;
      if ( (v25 & 0x200000000000LL) != 0 )
      {
        v23 = *(const char **)(v8 + 608);
        if ( (v25 & 0x400000000000LL) != 0 )
        {
          v24 = *(const char **)(v8 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x10u,
        0x1Au,
        (GUID *)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
        a2,
        v22,
        v23,
        v24);
    }
    if ( v6[2] < 0xCu )
    {
      v3 = -1073741789;
      goto LABEL_41;
    }
  }
  else
  {
    if ( v6[6] == 2703940 )
    {
      v18 = 0;
      v19 = byte_140073290;
      v20 = byte_140073290;
      if ( DeviceExtension )
      {
        v21 = *(_QWORD *)(DeviceExtension + 8);
        v18 = v8;
        if ( (v21 & 0x200000000000LL) != 0 )
        {
          v19 = *(const char **)(v8 + 608);
          if ( (v21 & 0x400000000000LL) != 0 )
          {
            v20 = *(const char **)(v8 + 616);
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x10u,
          0x1Bu,
          (GUID *)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
          a2,
          v18,
          v19,
          v20);
      }
      v3 = v6[2] < 0x14u ? 0xC0000023 : 0;
      if ( (*(_BYTE *)(v8 + 320) & 0xF) != 0xF )
      {
        v3 = -1073741808;
        goto LABEL_41;
      }
    }
    else
    {
      if ( v6[6] != 2720328 )
      {
        v3 = -1073741637;
LABEL_41:
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_DWORD *)(a2 + 48) = v3;
        IofCompleteRequest((PIRP)a2, 0);
        v14 = 0LL;
        v26 = byte_140073290;
        if ( v8 )
        {
          v27 = *(_QWORD *)(v8 + 8);
          v14 = v8;
          if ( (v27 & 0x200000000000LL) != 0 )
          {
            v7 = *(const char **)(v8 + 608);
            if ( (v27 & 0x400000000000LL) != 0 )
            {
              v26 = *(const char **)(v8 + 616);
            }
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v41 = v26;
          v28 = 29;
          v40 = v7;
          v39 = v14;
          v38 = v3;
LABEL_47:
          WPP_RECORDER_SF_qDDqss(WPP_GLOBAL_Control->AutoLogContext, v14, v15, v28, v37, a2, v6[6], v38, v39, v40, v41);
          return v3;
        }
        return v3;
      }
      v9 = 0;
      v10 = byte_140073290;
      v11 = byte_140073290;
      if ( DeviceExtension )
      {
        v12 = *(_QWORD *)(DeviceExtension + 8);
        v9 = v8;
        if ( (v12 & 0x200000000000LL) != 0 )
        {
          v10 = *(const char **)(v8 + 608);
          if ( (v12 & 0x400000000000LL) != 0 )
          {
            v11 = *(const char **)(v8 + 616);
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x10u,
          0x1Cu,
          (GUID *)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
          a2,
          v9,
          v10,
          v11);
      }
      v4 = 1;
      v3 = v6[4] < 8u ? 0xC0000023 : 0;
      if ( (*(_BYTE *)(v8 + 320) & 0xF) != 0xF )
      {
        v3 = -1073741808;
      }
      if ( **(_DWORD **)(a2 + 24) >= *(_DWORD *)(*(_QWORD *)(a2 + 24) + 4LL) )
      {
        v3 = -1073741811;
      }
    }
    if ( v3 )
    {
      goto LABEL_41;
    }
  }
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 184));
  if ( *(char *)(v8 + 8) < 0 || (*(_DWORD *)(v8 + 192) & 0x10000000) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 184), v13);
    v3 = -1073741810;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_DWORD *)(a2 + 48) = -1073741810;
    IofCompleteRequest((PIRP)a2, 0);
    v34 = *(_QWORD *)(v8 + 8);
    if ( (v34 & 0x200000000000LL) != 0 )
    {
      v35 = *(const char **)(v8 + 608);
      if ( (v34 & 0x400000000000LL) != 0 )
      {
        v7 = *(const char **)(v8 + 616);
      }
    }
    else
    {
      v35 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDDqss(WPP_GLOBAL_Control->AutoLogContext, v32, v33, 0x1Eu, v37, a2, v6[6], 14, v8, v35, v7);
    }
    return v3;
  }
  _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)&ACPIFanCancelRequest);
  if ( !*(_BYTE *)(a2 + 68) || !_InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
  {
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    v29 = (_QWORD *)(a2 + 168);
    if ( v4 )
    {
      v31 = *(_QWORD **)(v8 + 240);
      if ( *v31 == v8 + 232 )
      {
        *v29 = v8 + 232;
        *(_QWORD *)(a2 + 176) = v31;
        *v31 = v29;
        *(_QWORD *)(v8 + 240) = v29;
        goto LABEL_57;
      }
    }
    else
    {
      v30 = *(_QWORD **)(v8 + 224);
      if ( *v30 == v8 + 216 )
      {
        *v29 = v8 + 216;
        *(_QWORD *)(a2 + 176) = v30;
        *v30 = v29;
        *(_QWORD *)(v8 + 224) = v29;
LABEL_57:
        v3 = 259;
        KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 184), v13);
        if ( v4 )
        {
          ACPISetDeviceWorker(v8, 256);
        }
        ACPIFanLoop(v8, 0, 0);
        return v3;
      }
    }
    __fastfail(3u);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 184), v13);
  v3 = -1073741536;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = -1073741536;
  IofCompleteRequest((PIRP)a2, 0);
  v16 = *(_QWORD *)(v8 + 8);
  if ( (v16 & 0x200000000000LL) != 0 )
  {
    v17 = *(const char **)(v8 + 608);
    if ( (v16 & 0x400000000000LL) != 0 )
    {
      v7 = *(const char **)(v8 + 616);
    }
  }
  else
  {
    v17 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v41 = v7;
    v28 = 31;
    v40 = v17;
    v39 = v8;
    v38 = 32;
    goto LABEL_47;
  }
  return v3;
}
