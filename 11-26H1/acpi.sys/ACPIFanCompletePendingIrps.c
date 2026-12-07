/*
 * XREFs of ACPIFanCompletePendingIrps
 * Callers:
 *     ACPIFanLoop
 * Callees:
 *     WPP_RECORDER_SF_qDqss
 */

char __fastcall ACPIFanCompletePendingIrps(__int64 a1, char a2)
{
  KSPIN_LOCK *v3; // rbp
  KIRQL v5; // al
  _QWORD *v6; // r8
  KIRQL v7; // r11
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rcx
  bool v13; // al
  __int64 v14; // rax
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  char v17; // si
  _QWORD *v18; // rdi
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  _IRP *v21; // rsi
  char v22; // dl
  const char *v23; // r8
  _QWORD *v24; // r10
  const char *v25; // rcx
  __int64 v26; // rax
  _QWORD *v28; // [rsp+50h] [rbp-38h] BYREF
  _QWORD **v29; // [rsp+58h] [rbp-30h]

  v29 = &v28;
  v3 = (KSPIN_LOCK *)(a1 + 184);
  v28 = &v28;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 184));
  v6 = *(_QWORD **)(a1 + 216);
  v7 = v5;
  while ( v6 != (_QWORD *)(a1 + 216) )
  {
    v8 = v6;
    v9 = v6;
    v6 = (_QWORD *)*v6;
    v10 = v8[2];
    if ( (*(_DWORD *)(v10 + 24) != 2703936 || a2 || *(_DWORD *)*(v8 - 18) != *(_DWORD *)(a1 + 308))
      && _InterlockedExchange64(v9 - 8, 0LL) )
    {
      if ( *(_DWORD *)(v10 + 24) == 2703936 )
      {
        v12 = *(v9 - 18);
        *(_DWORD *)v12 = *(_DWORD *)(a1 + 308);
        v13 = *(_DWORD *)(a1 + 384) == 1 || *(_BYTE *)(a1 + 300);
        *(_BYTE *)(v12 + 4) = v13;
        *(_DWORD *)(v12 + 8) = *(_DWORD *)(a1 + 304);
        *(v9 - 14) = 12LL;
LABEL_15:
        *((_DWORD *)v9 - 30) = 0;
      }
      else if ( *(_DWORD *)(v10 + 24) == 2703940 )
      {
        v11 = *(v9 - 18);
        *(_DWORD *)v11 = *(_DWORD *)(a1 + 324);
        *(_OWORD *)(v11 + 4) = *(_OWORD *)(a1 + 328);
        *(v9 - 14) = 20LL;
        goto LABEL_15;
      }
      v14 = *v9;
      if ( *(_QWORD **)(*v9 + 8LL) != v9
        || (v15 = (_QWORD *)v9[1], (_QWORD *)*v15 != v9)
        || (*v15 = v14, *(_QWORD *)(v14 + 8) = v15, v16 = v29, *v29 != &v28) )
      {
LABEL_32:
        __fastfail(3u);
      }
      v9[1] = v29;
      *v9 = &v28;
      *v16 = v9;
      v29 = (_QWORD **)v9;
      break;
    }
  }
  v17 = 0;
  KeReleaseSpinLock(v3, v7);
  v18 = v28;
  while ( v18 != &v28 )
  {
    v19 = (_QWORD *)*v18;
    if ( *(_QWORD **)(*v18 + 8LL) != v18 )
    {
      goto LABEL_32;
    }
    v20 = (_QWORD *)v18[1];
    if ( (_QWORD *)*v20 != v18 )
    {
      goto LABEL_32;
    }
    *v20 = v19;
    v21 = (_IRP *)(v18 - 21);
    v22 = 0;
    v19[1] = v20;
    v23 = byte_140073290;
    v24 = v18;
    v25 = byte_140073290;
    v18 = v19;
    if ( a1 )
    {
      v26 = *(_QWORD *)(a1 + 8);
      v22 = a1;
      if ( (v26 & 0x200000000000LL) != 0 )
      {
        v23 = *(const char **)(a1 + 608);
        if ( (v26 & 0x400000000000LL) != 0 )
        {
          v25 = *(const char **)(a1 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x10u,
        0x18u,
        (GUID *)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
        (char)v21,
        *((_DWORD *)v24 - 30),
        v22,
        v23,
        v25);
    }
    IofCompleteRequest(v21, 0);
    v17 = 1;
  }
  return v17;
}
