/*
 * XREFs of PciD3ColdSupportInterface_GetIdleWakeInfo @ 0x1400586E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DDDdddddD @ 0x14001C690 (WPP_RECORDER_SF_DDDdddddD.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001C844 (WPP_RECORDER_SF_DDD_ea_14001C844.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciD3ColdSupportInterface_GetIdleWakeInfo(__int64 a1, int a2, _DWORD *a3)
{
  __int64 (__fastcall *v3)(_QWORD); // rax
  __int64 result; // rax
  unsigned __int16 v8; // r9
  __int64 v9; // rax
  char v10; // cl
  int v11; // [rsp+20h] [rbp-58h]

  v3 = *(__int64 (__fastcall **)(_QWORD))(a1 + 1600);
  if ( !v3 || (result = v3(*(_QWORD *)(a1 + 1568)), (int)result < 0) )
  {
    if ( a2 != 1 )
      return 3221225474LL;
    if ( *(_QWORD *)(a1 + 208) && !PciEnableLegacyPcieRuntimePme )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
        goto LABEL_51;
      v8 = 47;
LABEL_50:
      WPP_RECORDER_SF_DDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
        4u,
        6u,
        v8,
        (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
        *(_DWORD *)(a1 + 32),
        *(_DWORD *)(a1 + 36) & 0x1F,
        (*(_DWORD *)(a1 + 36) >> 5) & 7);
LABEL_51:
      *a3 = 0;
      return 0LL;
    }
    v9 = *(_QWORD *)(a1 + 144);
    if ( !*(_QWORD *)(v9 + 144) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
        goto LABEL_51;
      v8 = 48;
      goto LABEL_50;
    }
    if ( (*(_DWORD *)(v9 + 288) != 3
       || (*(_BYTE *)(*(_QWORD *)(v9 + 136) + 72LL) & 4) == 0
       && (PciSystemWideHackFlags & 0x80u) == 0
       && (TestOscOverride & 4) == 0
       || !*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL))
      && *(int *)(*(_QWORD *)(a1 + 144) + 396LL) <= 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
        goto LABEL_51;
      v8 = 49;
      goto LABEL_50;
    }
    if ( !_bittest64((const signed __int64 *)(a1 + 1688), 0x33u)
      && *(_BYTE *)(a1 + 45) == 6
      && *(_BYTE *)(a1 + 46) == 4
      && (unsigned int)(*(_DWORD *)(a1 + 1420) - 3) > 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
        goto LABEL_51;
      v8 = 50;
      goto LABEL_50;
    }
    if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x2Eu) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
        goto LABEL_51;
      v8 = 51;
      goto LABEL_50;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_DDDdddddD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
        (*(unsigned __int8 *)(a1 + 1384) >> 4) & 1,
        (*(unsigned __int8 *)(a1 + 1384) >> 5) & 1,
        v11);
    v10 = *(_BYTE *)(a1 + 1384);
    if ( v10 >= 0 || *(int *)(*(_QWORD *)(a1 + 144) + 396LL) <= 1 )
    {
      if ( (v10 & 0x40) != 0 )
      {
        *a3 = 4;
      }
      else if ( (v10 & 0x20) != 0 )
      {
        *a3 = 3;
      }
      else if ( (v10 & 0x10) != 0 )
      {
        *a3 = 2;
      }
      else
      {
        if ( (v10 & 8) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
            goto LABEL_51;
          v8 = 53;
          goto LABEL_50;
        }
        *a3 = 1;
      }
    }
    else
    {
      *a3 = 5;
    }
    return 0LL;
  }
  return result;
}
