/*
 * XREFs of InitAcpiCpc
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiEval_CPC
 *     CpcInitRegisterAddresses
 *     CpcRegisterIsSupportedEx
 *     Display_CPC
 *     EnableCpcResourcePriorityRegisters
 *     ExecutePccCommand
 *     GetCpcRegisterDefinitionTable
 *     ReadGenAddrMaybeHiddenEx
 *     StartPccCommand
 *     ValidateAcpiCPC
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WriteGenAddrMaybeHiddenEx
 */

__int64 __fastcall InitAcpiCpc(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v2; // rdx
  void (__fastcall *v4)(PWDF_DRIVER_GLOBALS, __int64, _QWORD); // rax
  int v5; // eax
  __int64 v6; // r8
  int inited; // ebx
  _QWORD *v8; // rdx
  USHORT v9; // r9
  __int64 v10; // rsi
  USHORT v11; // r9
  unsigned int i; // ebp
  unsigned int *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // xmm1_8
  char v16; // bp
  unsigned __int8 *v17; // rcx
  unsigned __int8 *v18; // rdx
  int v19; // eax
  unsigned __int8 *v20; // rcx
  unsigned __int64 v21; // rax
  char v23[4]; // [rsp+28h] [rbp-30h]
  char v24[4]; // [rsp+28h] [rbp-30h]
  char v25; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v26; // [rsp+68h] [rbp+10h] BYREF
  __int64 v27; // [rsp+70h] [rbp+18h] BYREF

  v1 = (_QWORD *)(a1 + 208);
  v2 = *(_QWORD *)(a1 + 208);
  v27 = 0LL;
  v4 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v26 = 0;
  v4(WdfDriverGlobals, v2, 0LL);
  v5 = AcpiEval_CPC(a1, (_QWORD *)(a1 + 592));
  inited = v5;
  if ( v5 >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 592);
    inited = ValidateAcpiCPC(v10, *(const wchar_t **)(a1 + 64), v6);
    if ( inited < 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x40000u);
      v8 = v1;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_47;
      }
      v9 = 12;
LABEL_8:
      *(_DWORD *)v23 = inited;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        v9,
        (LPGUID)&WPP_3811e805137834c013381b794b6128cc_Traceguids,
        *(_DWORD *)v23);
      goto LABEL_5;
    }
    Display_CPC(v10);
    GetCpcRegisterDefinitionTable(v10, &v27, &v26);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_140019178,
      0LL);
    v25 = 0;
    inited = CpcInitRegisterAddresses(a1, v10, v27, v26, &v25);
    if ( inited >= 0 )
    {
      if ( *(_QWORD *)(v10 + 536) )
      {
        for ( i = 0; ; ++i )
        {
          v13 = *(unsigned int **)(v10 + 536);
          if ( i >= *v13 )
          {
            break;
          }
          inited = CpcInitRegisterAddresses(
                     a1,
                     (__int64)&v13[26 * i + 2],
                     (__int64)&CpcResourcePrioritiesRegisterTable,
                     4u,
                     &v25);
          if ( inited < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_46;
            }
            v11 = 14;
            goto LABEL_15;
          }
        }
      }
      if ( !CpcRegisterIsSupportedEx(v10 + 440) || *(_BYTE *)v14 == 126 && !*(_QWORD *)(v10 + 444) )
      {
        v15 = *(_QWORD *)(v10 + 48);
        *(_OWORD *)v14 = *(_OWORD *)(v10 + 32);
        *(_QWORD *)(v14 + 16) = v15;
      }
      v16 = v25;
      if ( v25 )
      {
        inited = StartPccCommand(*(_QWORD *)(a1 + 256));
        if ( inited < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_46;
          }
          v11 = 15;
          goto LABEL_15;
        }
      }
      if ( CpcRegisterIsSupportedEx(v10 + 344) )
      {
        WriteGenAddrMaybeHiddenEx(a1, v17, 1uLL);
      }
      v18 = *(unsigned __int8 **)(v10 + 536);
      if ( v18 )
      {
        EnableCpcResourcePriorityRegisters(a1, v18);
      }
      if ( !v16 )
      {
        goto LABEL_41;
      }
      v19 = ExecutePccCommand(*(_QWORD *)(a1 + 256), 0LL);
      inited = 0;
      if ( v19 != -1073741435 )
      {
        inited = v19;
      }
      if ( inited >= 0 )
      {
LABEL_41:
        *(_QWORD *)(a1 + 384) = ReadGenAddrMaybeHiddenEx(a1, (unsigned __int8 *)(v10 + 8));
        *(_QWORD *)(a1 + 392) = ReadGenAddrMaybeHiddenEx(a1, (unsigned __int8 *)(v10 + 32));
        *(_QWORD *)(a1 + 400) = ReadGenAddrMaybeHiddenEx(a1, (unsigned __int8 *)(v10 + 56));
        if ( CpcRegisterIsSupportedEx(v10 + 488) )
        {
          *(_QWORD *)(a1 + 416) = ReadGenAddrMaybeHiddenEx(a1, v20);
        }
        v21 = *(_QWORD *)(a1 + 392);
        if ( *(_QWORD *)(a1 + 400) > v21 )
        {
          *(_QWORD *)(a1 + 400) = v21;
        }
        *(_QWORD *)(a1 + 408) = ReadGenAddrMaybeHiddenEx(a1, (unsigned __int8 *)(v10 + 80));
        goto LABEL_46;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = 16;
        goto LABEL_15;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 13;
LABEL_15:
      *(_DWORD *)v24 = inited;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        v11,
        (LPGUID)&WPP_3811e805137834c013381b794b6128cc_Traceguids,
        *(_DWORD *)v24);
    }
LABEL_46:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_140019178);
    v8 = (_QWORD *)(a1 + 208);
    goto LABEL_47;
  }
  if ( v5 != -1073741772 )
  {
    v8 = v1;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_47;
    }
    v9 = 11;
    goto LABEL_8;
  }
  v8 = v1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      (ULONG)2,
      0xAu,
      (LPGUID)&WPP_3811e805137834c013381b794b6128cc_Traceguids);
LABEL_5:
    v8 = v1;
  }
LABEL_47:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, *v8);
  return (unsigned int)inited;
}
