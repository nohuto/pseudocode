/*
 * XREFs of InitAcpiPerfStates
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiEval_PCT_PTC
 *     AcpiEval_PSS
 *     AcpiEval_XPSS
 *     Display_PCT_PTC
 *     Display_PSS
 *     ValidateAcpi2PStates
 *     ValidateXPssPStates
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall InitAcpiPerfStates(__int64 a1)
{
  __int64 v1; // rdx
  int v3; // esi
  int v4; // eax
  WPP_TRACE_CONTROL_BLOCK *v5; // r8
  __int64 v6; // r9
  int v7; // edi
  int v8; // eax
  int v9; // eax
  const wchar_t *v10; // r8
  unsigned int *v11; // rdx
  const wchar_t *v12; // r8
  unsigned int *v13; // rdx
  __int64 v14; // rax
  unsigned int *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v19; // [rsp+28h] [rbp-30h]
  unsigned int v20; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 208);
  v20 = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v1, 0LL);
  v3 = 0;
  v4 = AcpiEval_PCT_PTC(a1, 1413697631, (_BYTE *)(a1 + 424));
  v7 = v4;
  if ( v4 < 0 )
  {
    if ( v4 == -1073741772 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          (ULONG)2,
          0xAu,
          (LPGUID)&WPP_a3593c6019bf3e2a93a12731601a84ea_Traceguids);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0xBu,
        (LPGUID)&WPP_a3593c6019bf3e2a93a12731601a84ea_Traceguids,
        v4);
    }
    v3 = v7;
  }
  if ( (*(_DWORD *)(a1 + 280) & 0x40000000) != 0 )
  {
    v8 = AcpiEval_XPSS(a1, (_QWORD *)(a1 + 456));
    v7 = v8;
    if ( v8 < 0 )
    {
      if ( v8 == -1073741772 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            (ULONG)2,
            0xCu,
            (LPGUID)&WPP_a3593c6019bf3e2a93a12731601a84ea_Traceguids);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v19) = v8;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0xDu,
          (LPGUID)&WPP_a3593c6019bf3e2a93a12731601a84ea_Traceguids,
          v19);
      }
      *(_QWORD *)(a1 + 280) &= ~0x40000000uLL;
    }
  }
  if ( (*(_DWORD *)(a1 + 280) & 0x30000000) != 0 )
  {
    v9 = AcpiEval_PSS(a1, (_QWORD *)(a1 + 448));
    v7 = v9;
    if ( v9 < 0 )
    {
      if ( v9 == -1073741772 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            (ULONG)2,
            0xEu,
            (LPGUID)&WPP_a3593c6019bf3e2a93a12731601a84ea_Traceguids);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v19) = v9;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0xFu,
          (LPGUID)&WPP_a3593c6019bf3e2a93a12731601a84ea_Traceguids,
          v19);
      }
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFFFCFFFFFFFuLL;
      if ( (*(_QWORD *)(a1 + 280) & 0x40000000LL) != 0 )
      {
        v7 = 0;
      }
    }
  }
  if ( v3 >= 0 )
  {
    if ( v7 >= 0 )
    {
      if ( (*(_DWORD *)(a1 + 280) & 0x40000000) != 0 )
      {
        v10 = *(const wchar_t **)(a1 + 64);
        v11 = *(unsigned int **)(a1 + 456);
        v20 = 0;
        v7 = ValidateXPssPStates(a1 + 424, v11, v10, &v20);
        if ( v7 < 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 1112), v20);
          *(_QWORD *)(a1 + 280) &= ~0x40000000uLL;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v19) = v7;
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              (ULONG)3,
              0x10u,
              (LPGUID)&WPP_a3593c6019bf3e2a93a12731601a84ea_Traceguids,
              v19);
          }
        }
      }
      if ( (*(_DWORD *)(a1 + 280) & 0x30000000) != 0 )
      {
        v12 = *(const wchar_t **)(a1 + 64);
        v13 = *(unsigned int **)(a1 + 448);
        v20 = 0;
        v7 = ValidateAcpi2PStates((unsigned __int8 *)(a1 + 424), v13, v12, &v20);
        if ( v7 < 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 1112), v20);
          *(_QWORD *)(a1 + 280) &= 0xFFFFFFFFCFFFFFFFuLL;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v19) = v7;
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              (ULONG)3,
              0x11u,
              (LPGUID)&WPP_a3593c6019bf3e2a93a12731601a84ea_Traceguids,
              v19);
          }
        }
      }
      v14 = *(_QWORD *)(a1 + 280);
      if ( (v14 & 0x40000000) != 0 )
      {
        v15 = *(unsigned int **)(a1 + 456);
LABEL_39:
        Display_PCT_PTC((unsigned __int8 *)(a1 + 424), "_PCT", v5, v6);
        Display_PSS(v15, v16, v17);
        goto LABEL_41;
      }
      if ( (v14 & 0x30000000) != 0 )
      {
        v15 = *(unsigned int **)(a1 + 448);
        goto LABEL_39;
      }
    }
    v3 = v7;
  }
LABEL_41:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  return (unsigned int)v3;
}
