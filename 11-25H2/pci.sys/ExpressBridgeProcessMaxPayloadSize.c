/*
 * XREFs of ExpressBridgeProcessMaxPayloadSize
 * Callers:
 *     PciProcessBus
 * Callees:
 *     ExpressRootPortUpdateMaxPayloadSize
 *     PciReadSlotConfig
 *     WPP_RECORDER_SF_DDDd
 */

void __fastcall ExpressBridgeProcessMaxPayloadSize(__int64 a1)
{
  __int64 *v1; // rdx
  bool v2; // zf
  __int64 v4; // rsi
  int v5; // r9d
  unsigned int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // rbx
  char v9; // bp
  __int64 i; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int16 v13; // ax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  __int64 j; // rdi
  __int64 v17; // rdx
  __int16 v18; // cx
  __int16 v19; // r8
  __int16 v20; // cx
  __int64 v21; // [rsp+28h] [rbp-50h]
  __int64 v22; // [rsp+30h] [rbp-48h]
  __int64 v23; // [rsp+38h] [rbp-40h]
  __int64 v24; // [rsp+40h] [rbp-38h]
  __int16 v25; // [rsp+80h] [rbp+8h] BYREF
  int v26; // [rsp+88h] [rbp+10h] BYREF

  v1 = *(__int64 **)(a1 + 8);
  v2 = *(_DWORD *)a1 == 4;
  v26 = 0;
  v25 = 0;
  v4 = *v1;
  v5 = *((unsigned __int8 *)v1 + 929);
  v6 = *((_DWORD *)v1 + 2);
  v7 = *(_QWORD *)(v4 + 104);
  if ( v2 )
  {
    PciReadSlotConfig(v7, v6, (unsigned __int8 *)&v26, v5 + 4, 4u);
    v8 = v26 & 7;
    v9 = 1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v4 + 168), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(v4 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      v11 = *(_QWORD *)(i + 216);
      if ( v11 )
      {
        v12 = *(_QWORD *)(i + 1688);
        if ( (v12 & 0x200) == 0 )
        {
          if ( *(_DWORD *)(i + 4) )
          {
            LOWORD(v8) = *(_WORD *)(a1 + 2544);
            break;
          }
          if ( *(_DWORD *)v11 )
          {
            v9 = 0;
          }
          if ( (v12 & 4) != 0 )
          {
            v13 = *(_WORD *)(v11 + 42) >> 5;
          }
          else
          {
            v13 = *(_WORD *)(v11 + 48);
          }
          v14 = v13 & 7;
          if ( (unsigned __int16)v8 > v14 )
          {
            LOWORD(v8) = v14;
          }
        }
      }
    }
    KeSetEvent((PRKEVENT)(v4 + 168), 0, 0);
    KeLeaveCriticalRegion();
    v15 = *(_WORD *)(a1 + 2544);
    if ( (unsigned __int16)v8 <= v15 )
    {
      if ( (unsigned __int16)v8 >= v15 )
      {
        goto LABEL_22;
      }
    }
    else if ( !v9 )
    {
      LOWORD(v8) = *(_WORD *)(a1 + 2544);
      goto LABEL_22;
    }
    ExpressRootPortUpdateMaxPayloadSize(a1, v8);
  }
  else
  {
    PciReadSlotConfig(v7, v6, (unsigned __int8 *)&v25, v5 + 8, 2u);
    LOWORD(v8) = (unsigned __int8)v25 >> 5;
  }
LABEL_22:
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v4 + 168), Executive, 0, 0, 0LL);
  for ( j = *(_QWORD *)(v4 + 152); j; j = *(_QWORD *)(j + 152) )
  {
    v17 = *(_QWORD *)(j + 216);
    if ( v17 && (*(_DWORD *)(j + 1688) & 0x200LL) == 0 && !*(_DWORD *)(j + 4) )
    {
      v18 = *(_WORD *)(v17 + 48);
      v19 = *(_WORD *)(v17 + 42);
      if ( (unsigned __int8)(v18 & 7) < (unsigned __int16)v8 )
      {
        *(_WORD *)(v17 + 42) = v19 ^ (v19 ^ (32 * v18)) & 0xE0 ^ (v19 ^ (v19 ^ (32 * v18)) & 0xE0 ^ (v18 << 12)) & 0x7000;
        _InterlockedOr64((volatile signed __int64 *)(j + 1688), 0x200000000000000uLL);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          LODWORD(v24) = v18 & 7;
          LODWORD(v23) = (unsigned __int8)*(_DWORD *)(j + 36) >> 5;
          LODWORD(v22) = *(_DWORD *)(j + 36) & 0x1F;
          LODWORD(v21) = *(_DWORD *)(j + 32);
          WPP_RECORDER_SF_DDDd(
            *(PVOID *)(*(_QWORD *)(j + 144) + 880LL),
            4u,
            2u,
            0xAu,
            (LPGUID)&WPP_5cd807578d823673317a991e2eefda58_Traceguids,
            v21,
            v22,
            v23,
            v24);
        }
      }
      else
      {
        v20 = v19 ^ (v19 ^ (32 * v8)) & 0xE0;
        *(_WORD *)(v17 + 42) = v20;
        if ( _bittest64((const signed __int64 *)(v4 + 736), 0x2Au) )
        {
          *(_WORD *)(v17 + 42) = v20 ^ (v20 ^ ((_WORD)v8 << 12)) & 0x7000;
          _InterlockedOr64((volatile signed __int64 *)(j + 1688), 0x200000000000000uLL);
        }
      }
    }
  }
  KeSetEvent((PRKEVENT)(v4 + 168), 0, 0);
  KeLeaveCriticalRegion();
}
