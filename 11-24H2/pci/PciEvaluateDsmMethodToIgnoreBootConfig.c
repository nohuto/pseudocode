/*
 * XREFs of PciEvaluateDsmMethodToIgnoreBootConfig @ 0x140076A2C
 * Callers:
 *     PciScanBusCompletion @ 0x14006D9A4 (PciScanBusCompletion.c)
 * Callees:
 *     _tlgCreate1Sz_char @ 0x140001008 (_tlgCreate1Sz_char.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400029F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400038D0 (_tlgKeywordOn.c)
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_DDDD @ 0x14001065C (WPP_RECORDER_SF_DDDD_ea_14001065C.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     WPP_RECORDER_SF_DDd @ 0x1400156B0 (WPP_RECORDER_SF_DDd.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x1400774D0 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1400776BC (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x140077764 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodToIgnoreBootConfig(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  int IsDsmFunctionSupported; // edi
  __int64 Pool2; // rax
  __int64 v8; // rdx
  void *v9; // rsi
  int v11; // edx
  int *v12; // rax
  int v13; // eax
  int v14; // eax
  int *v15; // rax
  int v16; // eax
  const CHAR *v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int128 v20; // [rsp+58h] [rbp-21h] BYREF
  int v21; // [rsp+68h] [rbp-11h]
  _EVENT_DATA_DESCRIPTOR v22[2]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v23[16]; // [rsp+90h] [rbp+17h] BYREF

  *a2 = 0;
  *a3 = 0;
  v21 = 0;
  v20 = 0LL;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 5LL, 3LL, a3);
  if ( IsDsmFunctionSupported >= 0 )
  {
    if ( !*a3 )
      goto LABEL_37;
    Pool2 = ExAllocatePool2(256LL, 64LL, 1114202960LL);
    v9 = (void *)Pool2;
    if ( !Pool2 )
      return 3221225626LL;
    PciPrepareInputParametersForDsmMethod(Pool2, v8, 5LL, 3LL);
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v9, 64LL, &v20, 20);
    if ( IsDsmFunctionSupported >= 0 )
    {
      if ( WORD6(v20) )
      {
        v12 = *(int **)(a1 + 64);
        if ( v12 )
        {
          v13 = *v12;
          if ( v13 == 1114202960 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
              WPP_RECORDER_SF_DD(
                *(_QWORD *)(*(_QWORD *)(a1 + 64) + 880LL),
                3u,
                4u,
                0xCu,
                (__int64)&WPP_bf694b0ecd83327f2fcfc4185fd8d4d2_Traceguids,
                WORD6(v20),
                v21);
          }
          else if ( v13 == 1147757392
                 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                 && !PciSkipWppTracing )
          {
            WPP_RECORDER_SF_DDDD(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 144LL) + 880LL),
              3u,
              4u,
              0xDu,
              (__int64)&WPP_bf694b0ecd83327f2fcfc4185fd8d4d2_Traceguids,
              *(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL) & 0x1F,
              (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL) >> 5,
              WORD6(v20),
              v21);
          }
        }
      }
      else
      {
        v14 = v21;
        if ( v21 )
        {
          *a2 = 1;
          if ( v14 != 1 )
          {
            v15 = *(int **)(a1 + 64);
            if ( v15 )
            {
              v16 = *v15;
              if ( v16 == 1114202960 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
                {
                  LOBYTE(v11) = 3;
                  WPP_RECORDER_SF_d(
                    *(_QWORD *)(*(_QWORD *)(a1 + 64) + 880LL),
                    v11,
                    4,
                    14,
                    (__int64)&WPP_bf694b0ecd83327f2fcfc4185fd8d4d2_Traceguids,
                    v21);
                }
              }
              else if ( v16 == 1147757392
                     && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                     && !PciSkipWppTracing )
              {
                WPP_RECORDER_SF_DDd(
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 144LL) + 880LL),
                  3u,
                  4u,
                  0xFu,
                  (__int64)&WPP_bf694b0ecd83327f2fcfc4185fd8d4d2_Traceguids,
                  *(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL) & 0x1F,
                  (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL) >> 5,
                  v21);
              }
            }
          }
        }
        else
        {
          *a2 = 0;
        }
      }
    }
    ExFreePoolWithTag(v9, 0x42696350u);
    if ( IsDsmFunctionSupported >= 0 )
    {
LABEL_37:
      if ( (unsigned int)dword_1400442C0 > 5 && tlgKeywordOn() )
      {
        v17 = "Yes";
        if ( !*a2 )
          v17 = "No";
        tlgCreate1Sz_char((__int64)v23, v17);
        tlgWriteTransfer_EtwWriteTransfer((__int64)v22, (unsigned __int8 *)dword_14003DE2F, v18, v19, 3u, v22);
      }
    }
  }
  return (unsigned int)IsDsmFunctionSupported;
}
