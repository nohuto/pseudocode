/*
 * XREFs of PciEvaluateDsmMethodForObff @ 0x140076FFC
 * Callers:
 *     ExpressInitializeObffValue @ 0x14008064C (ExpressInitializeObffValue.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_DDd @ 0x1400156B0 (WPP_RECORDER_SF_DDd.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x1400774D0 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1400776BC (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x140077764 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForObff(__int64 a1, _OWORD *a2)
{
  void *v4; // rdi
  int v5; // edx
  int IsDsmFunctionSupported; // ebx
  __int64 Pool2; // rax
  __int64 v8; // rdx
  int *v10; // rax
  int v11; // eax
  _BYTE v12[8]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v13; // [rsp+48h] [rbp-11h] BYREF
  __int128 v14; // [rsp+58h] [rbp-1h]
  __int128 v15; // [rsp+68h] [rbp+Fh]
  int v16; // [rsp+78h] [rbp+1Fh]

  v12[0] = 0;
  v4 = 0LL;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 4LL, 2LL, v12);
  if ( IsDsmFunctionSupported < 0 )
    goto LABEL_22;
  if ( v12[0] )
  {
    Pool2 = ExAllocatePool2(256LL, 64LL, 1114202960LL);
    v4 = (void *)Pool2;
    if ( !Pool2 )
      return 3221225626LL;
    PciPrepareInputParametersForDsmMethod(Pool2, v8, 4LL, 2LL);
    v16 = 0;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v4, 64LL, &v13, 52);
    if ( IsDsmFunctionSupported >= 0 )
    {
      if ( WORD6(v13) )
      {
        IsDsmFunctionSupported = -1073741585;
      }
      else if ( (_BYTE)v14 )
      {
        if ( WORD2(v14) == 2 )
        {
          if ( WORD3(v14) >= 0x18u )
          {
            if ( WORD5(v14) )
            {
              IsDsmFunctionSupported = -1073741581;
            }
            else if ( (_WORD)v15 == 1 )
            {
              if ( WORD1(v15) >= 0x10u )
              {
                IsDsmFunctionSupported = 0;
                *a2 = v15;
LABEL_33:
                ExFreePoolWithTag(v4, 0x42696350u);
                return (unsigned int)IsDsmFunctionSupported;
              }
              IsDsmFunctionSupported = -1073741579;
            }
            else
            {
              IsDsmFunctionSupported = -1073741580;
            }
          }
          else
          {
            IsDsmFunctionSupported = -1073741582;
          }
        }
        else
        {
          IsDsmFunctionSupported = -1073741583;
        }
      }
      else
      {
        IsDsmFunctionSupported = -1073741584;
      }
      goto LABEL_23;
    }
LABEL_22:
    if ( IsDsmFunctionSupported == -1073741808 )
      goto LABEL_32;
    goto LABEL_23;
  }
  IsDsmFunctionSupported = -1073741637;
LABEL_23:
  v10 = *(int **)(a1 + 64);
  if ( v10 )
  {
    v11 = *v10;
    if ( v11 == 1114202960 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        LOBYTE(v5) = 3;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 880LL),
          v5,
          4,
          18,
          (__int64)&WPP_bf694b0ecd83327f2fcfc4185fd8d4d2_Traceguids,
          IsDsmFunctionSupported);
      }
    }
    else if ( v11 == 1147757392
           && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_DDd(
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 144LL) + 880LL),
        3u,
        4u,
        0x13u,
        (__int64)&WPP_bf694b0ecd83327f2fcfc4185fd8d4d2_Traceguids,
        *(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL) & 0x1F,
        (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL) >> 5,
        IsDsmFunctionSupported);
    }
  }
LABEL_32:
  if ( v4 )
    goto LABEL_33;
  return (unsigned int)IsDsmFunctionSupported;
}
