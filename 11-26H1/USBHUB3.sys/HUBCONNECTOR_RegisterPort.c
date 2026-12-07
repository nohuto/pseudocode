/*
 * XREFs of HUBCONNECTOR_RegisterPort
 * Callers:
 *     HUBCONNECTOR_MapExternalHubPorts
 *     HUBCONNECTOR_MapHubPorts
 *     HUBCONNECTOR_MapIntegratedHubPorts
 *     HUBCONNECTOR_MapRootHubPorts
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBCONNECTOR_RegisterPort(__int64 a1)
{
  __int64 v2; // r15
  unsigned int v3; // esi
  __int64 v4; // rax
  _QWORD *v5; // r14
  _QWORD *i; // rax
  _QWORD *v7; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  int v11; // eax
  USHORT v12; // r9
  ULONG v13; // r8d
  __int64 v14; // rcx
  volatile signed __int32 *v15; // rdx
  int v16; // eax
  USHORT v17; // r9
  USHORT v18; // r9
  unsigned __int16 v19; // cx
  __int64 v20; // rax
  __int64 v22; // [rsp+28h] [rbp-20h]

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         off_14006C270);
  v3 = 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         off_14006C270);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(v4 + 56),
    0LL);
  v5 = (_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    WdfDriverGlobals->Driver,
                    off_14006C270)
                + 40);
  for ( i = (_QWORD *)*v5; ; i = (_QWORD *)v7[10] )
  {
    v7 = i - 10;
    if ( v5 == i )
    {
      goto LABEL_7;
    }
    if ( RtlCompareMemory(i - 10, (const void *)(a1 + 1368), 0x38uLL) == 56 )
    {
      break;
    }
  }
  if ( v7 )
  {
LABEL_14:
    v11 = *(_DWORD *)(a1 + 208);
    if ( v11 == 512 )
    {
      if ( v7[7] )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_49;
        }
        v17 = 11;
        goto LABEL_24;
      }
      v15 = (volatile signed __int32 *)(a1 + 204);
      if ( (*(_DWORD *)(a1 + 204) & 0x200) != 0 )
      {
        v14 = v7[8];
        if ( v14 && (*(_DWORD *)(v14 + 204) & 0x200) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_49;
          }
          v18 = 12;
          goto LABEL_48;
        }
        *(_WORD *)(a1 + 236) = *(_WORD *)(a1 + 200);
      }
      v7[7] = a1;
    }
    else
    {
      if ( v11 != 768 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_55;
        }
        v12 = 17;
        LODWORD(v22) = *(_DWORD *)(a1 + 208);
        v13 = 6;
        goto LABEL_18;
      }
      v14 = v7[8];
      v15 = (volatile signed __int32 *)(a1 + 204);
      v16 = *(_DWORD *)(a1 + 204) & 0x200;
      if ( v14 )
      {
        if ( !v16 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_49;
          }
          v17 = 15;
          goto LABEL_24;
        }
        if ( v7[9] )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
LABEL_49:
            v3 = -1073741823;
            goto LABEL_50;
          }
          v17 = 13;
LABEL_24:
          WPP_RECORDER_SF_(*(PVOID *)(a1 + 1432), 2u, 6u, v17, &WPP_e747a75ab0a43332580ac19f3a627527_Traceguids);
          goto LABEL_49;
        }
        if ( (*(_DWORD *)(v14 + 204) & 0x200) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_49;
          }
          v18 = 14;
LABEL_48:
          WPP_RECORDER_SF_d(
            *(PVOID *)(a1 + 1432),
            2u,
            6u,
            v18,
            &WPP_e747a75ab0a43332580ac19f3a627527_Traceguids,
            *(unsigned __int8 *)(v14 + 1341));
          goto LABEL_49;
        }
        v19 = *(_WORD *)(v14 + 200);
        if ( v19 >= *(_WORD *)(a1 + 200) )
        {
          v19 = *(_WORD *)(a1 + 200);
        }
        *(_WORD *)(a1 + 236) = v19;
        *(_WORD *)(v7[8] + 236LL) = v19;
        v7[9] = a1;
      }
      else
      {
        if ( v16 )
        {
          v14 = v7[7];
          if ( v14 && (*(_DWORD *)(v14 + 204) & 0x200) == 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_49;
            }
            v18 = 16;
            goto LABEL_48;
          }
          *(_WORD *)(a1 + 236) = *(_WORD *)(a1 + 200);
        }
        v7[8] = a1;
      }
    }
    _InterlockedOr(v15, 0x20u);
    goto LABEL_55;
  }
LABEL_7:
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'p3HU');
  v7 = Pool2;
  if ( Pool2 )
  {
    *(_OWORD *)Pool2 = *(_OWORD *)(a1 + 1368);
    *((_OWORD *)Pool2 + 1) = *(_OWORD *)(a1 + 1384);
    *((_OWORD *)Pool2 + 2) = *(_OWORD *)(a1 + 1400);
    Pool2[6] = *(_QWORD *)(a1 + 1416);
    v9 = Pool2 + 10;
    v10 = *(_QWORD **)(v2 + 48);
    if ( *v10 != v2 + 40 )
    {
      __fastfail(3u);
    }
    *v9 = v2 + 40;
    v9[1] = v10;
    *v10 = v9;
    *(_QWORD *)(v2 + 48) = v9;
    goto LABEL_14;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 1432), 2u, 4u, 0xAu, &WPP_e747a75ab0a43332580ac19f3a627527_Traceguids);
  }
  v3 = -1073741670;
LABEL_50:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 18;
    LODWORD(v22) = v3;
    v13 = 4;
LABEL_18:
    WPP_RECORDER_SF_d(*(PVOID *)(a1 + 1432), 2u, v13, v12, &WPP_e747a75ab0a43332580ac19f3a627527_Traceguids, v22);
  }
LABEL_55:
  v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          WdfDriverGlobals->Driver,
          off_14006C270);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(v20 + 56));
  return v3;
}
