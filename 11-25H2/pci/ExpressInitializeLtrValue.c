/*
 * XREFs of ExpressInitializeLtrValue @ 0x140083344
 * Callers:
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 * Callees:
 *     ExpressSaveLtrCapability @ 0x140014470 (ExpressSaveLtrCapability.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 *     PciEvaluateDsmMethodForLtr @ 0x140076D30 (PciEvaluateDsmMethodForLtr.c)
 */

char __fastcall ExpressInitializeLtrValue(__int64 a1)
{
  _UNKNOWN **v1; // rax
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // rsi
  _DWORD *v10; // rdi
  _DWORD *v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rcx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v1 = &retaddr;
  v3 = *(_DWORD *)a1;
  v17 = 0LL;
  if ( !v3 )
    goto LABEL_26;
  v4 = v3 - 1;
  if ( !v4 )
    goto LABEL_26;
  v5 = v4 - 3;
  if ( !v5 )
  {
    v9 = a1 + 8;
    goto LABEL_13;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
LABEL_26:
    if ( *(_WORD *)(a1 + 2436) )
    {
      ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v17, 0);
      ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v17, 1);
      if ( !*(_DWORD *)(a1 + 2444) )
      {
        v13 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 144LL) + 1008LL) + 2112LL);
        if ( v13 )
        {
          *(_DWORD *)(a1 + 2444) = v13;
          *(_WORD *)(a1 + 46) |= 0x400u;
        }
      }
      v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 144LL) + 1008LL);
      v1 = *(_UNKNOWN ***)(v14 + 64);
      if ( v1 && *(_DWORD *)(v14 + 2112) )
      {
        LOBYTE(v12) = 1;
        LOBYTE(v1) = ((__int64 (__fastcall *)(_QWORD, __int64))v1)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 1040LL), v12);
      }
    }
    return (char)v1;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( (unsigned int)(v8 - 2) <= 1 && *(_WORD *)(a1 + 2436) )
      {
        ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v17, 0);
        LOBYTE(v1) = ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v17, 1);
      }
      return (char)v1;
    }
    goto LABEL_26;
  }
  v9 = a1 + 8;
  if ( !*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 144LL) + 1008LL) + 2112LL) )
  {
    v10 = (_DWORD *)(a1 + 2436);
    goto LABEL_14;
  }
LABEL_13:
  v10 = (_DWORD *)(a1 + 2436);
  LODWORD(v1) = PciEvaluateDsmMethodForLtr(*(_QWORD *)(*(_QWORD *)v9 + 128LL), (int *)(a1 + 2436));
  if ( (int)v1 < 0 )
  {
LABEL_14:
    if ( *(_DWORD *)a1 == 4 || (*(_DWORD *)(a1 + 52) & 0x800) == 0 )
      LODWORD(v1) = 0;
    else
      LODWORD(v1) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 144LL) + 144LL) + 1008LL) + 2112LL);
    *v10 = (_DWORD)v1;
    goto LABEL_23;
  }
  v11 = (_DWORD *)(a1 + 2436);
  if ( (*(_DWORD *)(a1 + 52) & 0x800) == 0 )
  {
    v1 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v1) = PciSkipWppTracing;
      if ( !PciSkipWppTracing )
      {
        LOBYTE(v1) = WPP_RECORDER_SF_DD(
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 144LL) + 880LL),
                       3u,
                       4u,
                       0xAu,
                       (__int64)&WPP_895246c5bf5433c2603a5fd6a84dc149_Traceguids,
                       *(_DWORD *)(*(_QWORD *)v9 + 36LL) & 0x1F,
                       (unsigned __int8)*(_DWORD *)(*(_QWORD *)v9 + 36LL) >> 5);
LABEL_23:
        v11 = v10;
      }
    }
  }
  if ( *v11 )
  {
    LOBYTE(v1) = 0;
    *(_WORD *)(a1 + 46) |= 0x400u;
  }
  return (char)v1;
}
