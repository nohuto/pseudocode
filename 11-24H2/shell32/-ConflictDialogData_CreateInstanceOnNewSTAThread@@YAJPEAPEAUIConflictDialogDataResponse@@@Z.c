/*
 * XREFs of ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z @ 0x18049A6D8
 * Callers:
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x18049F8A4 (-ShowIndividualConflictsDialog@@YA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180147800 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x18025ED5C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     ??1?$CAutoMemPtr@UCREATE_DIALOG_DATA_ON_NEW_STA@@@@QEAA@XZ @ 0x18049937C (--1-$CAutoMemPtr@UCREATE_DIALOG_DATA_ON_NEW_STA@@@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ConflictDialogData_CreateInstanceOnNewSTAThread(struct IConflictDialogDataResponse **a1)
{
  __int64 *v2; // rax
  int v3; // ebx
  _UNKNOWN **v4; // rcx
  signed int Error; // eax
  __int64 *v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  *a1 = 0LL;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Du, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids);
  v9 = 0LL;
  v8 = -2147467259;
  v2 = (__int64 *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
  }
  v7 = v2;
  if ( v2 )
  {
    v2[1] = (__int64)&v8;
    *v2 = (__int64)&v9;
    if ( SHCreateThread(
           CConflictDialogData::s_DialogDataWorkerProc,
           v2,
           0x78u,
           CConflictDialogData::s_CreateAndMarshalOnNewSTASyncProc) )
    {
      v7 = 0LL;
      v3 = v8;
      if ( v8 < 0 )
        goto LABEL_8;
      *a1 = 0LL;
      v3 = -2147467259;
      if ( v9 )
        v3 = CMarshaledInterface::_Unmarshal(
               (CMarshaledInterface *)&v9,
               &GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566,
               (void **)a1,
               1);
    }
    else
    {
      Error = ResultFromKnownLastError();
      v3 = Error;
      v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_21:
        if ( v3 >= 0 )
          goto LABEL_12;
        goto LABEL_9;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Eu,
        (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
        Error);
    }
    v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_21;
  }
  v3 = -2147024882;
LABEL_8:
  v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_9:
  if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 2) != 0 )
    WPP_SF_d((__int64)v4[2], 0x4Fu, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v3);
LABEL_12:
  CAutoMemPtr<CREATE_DIALOG_DATA_ON_NEW_STA>::~CAutoMemPtr<CREATE_DIALOG_DATA_ON_NEW_STA>(&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v3;
}
