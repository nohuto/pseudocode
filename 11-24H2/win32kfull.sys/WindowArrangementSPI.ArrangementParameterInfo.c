/*
 * XREFs of ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     _anonymous_namespace_::SetMonitorDockThresholds
 *     _anonymous_namespace_::TestFeature
 *     _anonymous_namespace_::UpdateThresholdFromMetric
 *     _lambda_23cd897c47050bff0d2fbbbc5d471d8f_::operator()
 *     _lambda_28f03d232961592d9fdef10e21370bce_::operator()
 *     _lambda_2b89108f8e380a56e0b1b303a75ceab9_::operator()
 *     _lambda_315ad92e5be98155a16179dc024b8a3c_::operator()
 *     _lambda_9c8951c187b4be4d23fed8f94aee3ae8_::operator()
 *     _lambda_fcb4a4e7e214dab34917ad6111ff8639_::operator()
 *     UpdateWinIniInt
 */

__int64 __fastcall WindowArrangementSPI::ArrangementParameterInfo(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        char a4,
        bool a5)
{
  bool v5; // r15
  unsigned int v9; // esi
  int v10; // edi
  __int64 v11; // rcx
  int v12; // ecx
  __int64 v13; // rcx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  __int64 v20; // rcx
  int v21; // ecx
  __int64 v22; // rcx
  int v23; // ecx
  __int64 v24; // rcx
  __int64 result; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  _BYTE *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  _BYTE *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  _BYTE *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  char v41; // r9
  __int64 v42; // rcx
  char v43; // al
  __int64 v44; // rcx
  int v45; // [rsp+28h] [rbp-8h]
  bool v46; // [rsp+60h] [rbp+30h] BYREF

  v5 = 0;
  v46 = 0;
  if ( (unsigned int)a1 <= 0x88 )
  {
    if ( (_DWORD)a1 == 136 )
    {
      v43 = *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(a1) + 50960) + 17LL);
      goto LABEL_66;
    }
    if ( (unsigned int)a1 > 0x83 )
    {
      v27 = (unsigned int)(a1 - 132);
      if ( (_DWORD)v27 )
      {
        v28 = v27 - 1;
        if ( !v28 )
        {
          if ( !(unsigned int)anonymous_namespace_::SetMonitorDockThresholds(
                                a2,
                                2,
                                (unsigned __int8 (__fastcall *)(WPP_TRACE_CONTROL_BLOCK *, _QWORD))lambda_fcb4a4e7e214dab34917ad6111ff8639_::_lambda_invoker_cdecl_)
            && lambda_fcb4a4e7e214dab34917ad6111ff8639_::operator()(v33, a2, 1) )
          {
            if ( a4 )
            {
              v5 = (unsigned int)UpdateWinIniInt(0LL, 0xCu, 0x13u, (unsigned __int8)a2) != 0;
              a5 = v5;
            }
            if ( a5 )
            {
              v35 = *(_BYTE **)(W32GetUserSessionState(v34) + 50960);
              v35[8] = a2;
              v35[9] = a2;
              v35[10] = a2;
              v35[11] = a2;
            }
          }
          goto LABEL_33;
        }
        v29 = (unsigned int)(v28 - 1);
        if ( (_DWORD)v29 )
        {
          if ( (_DWORD)v29 == 1
            && !(unsigned int)anonymous_namespace_::SetMonitorDockThresholds(
                                a2,
                                3,
                                (unsigned __int8 (__fastcall *)(WPP_TRACE_CONTROL_BLOCK *, _QWORD))lambda_2b89108f8e380a56e0b1b303a75ceab9_::_lambda_invoker_cdecl_)
            && lambda_2b89108f8e380a56e0b1b303a75ceab9_::operator()(v30, a2, 1) )
          {
            if ( a4 )
            {
              v5 = (unsigned int)UpdateWinIniInt(0LL, 0xCu, 0x14u, (unsigned __int8)a2) != 0;
              a5 = v5;
            }
            if ( a5 )
            {
              v32 = *(_BYTE **)(W32GetUserSessionState(v31) + 50960);
              v32[12] = a2;
              v32[13] = a2;
              v32[14] = a2;
              v32[15] = a2;
            }
          }
          goto LABEL_33;
        }
        v43 = *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(v29) + 50960) + 13LL);
      }
      else
      {
        v43 = *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(v27) + 50960) + 9LL);
      }
      goto LABEL_66;
    }
    if ( (_DWORD)a1 == 131 )
    {
      v9 = 18;
      v10 = 1;
      goto LABEL_6;
    }
    v20 = (unsigned int)(a1 - 126);
    if ( !(_DWORD)v20 )
    {
      v43 = *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(v20) + 50960) + 1LL);
      goto LABEL_66;
    }
    v21 = v20 - 1;
    if ( v21 )
    {
      v22 = (unsigned int)(v21 - 1);
      if ( (_DWORD)v22 )
      {
        v23 = v22 - 1;
        if ( !v23 )
        {
          if ( !(unsigned int)anonymous_namespace_::SetMonitorDockThresholds(
                                a2,
                                1,
                                (unsigned __int8 (__fastcall *)(WPP_TRACE_CONTROL_BLOCK *, _QWORD))lambda_315ad92e5be98155a16179dc024b8a3c_::_lambda_invoker_cdecl_)
            && lambda_315ad92e5be98155a16179dc024b8a3c_::operator()(v36, a2, 1) )
          {
            if ( a4 )
            {
              v5 = (unsigned int)UpdateWinIniInt(0LL, 0xCu, 0x11u, (unsigned __int8)a2) != 0;
              a5 = v5;
            }
            if ( a5 )
            {
              v38 = *(_BYTE **)(W32GetUserSessionState(v37) + 50960);
              v38[4] = a2;
              v38[5] = a2;
              v38[6] = a2;
              v38[7] = a2;
            }
          }
          goto LABEL_33;
        }
        if ( v23 == 1 )
        {
          v24 = 1LL;
LABEL_24:
          *a3 = anonymous_namespace_::TestFeature(v24);
LABEL_25:
          result = 0LL;
          goto LABEL_26;
        }
        goto LABEL_33;
      }
      v43 = *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(v22) + 50960) + 5LL);
LABEL_66:
      *(_BYTE *)a3 = v43;
      goto LABEL_25;
    }
    if ( (unsigned int)anonymous_namespace_::SetMonitorDockThresholds(
                         a2,
                         0,
                         (unsigned __int8 (__fastcall *)(WPP_TRACE_CONTROL_BLOCK *, _QWORD))lambda_23cd897c47050bff0d2fbbbc5d471d8f_::_lambda_invoker_cdecl_)
      || !lambda_23cd897c47050bff0d2fbbbc5d471d8f_::operator()(v39, a2, 1) )
    {
      goto LABEL_33;
    }
    v45 = 0;
    v41 = 16;
LABEL_79:
    LOBYTE(v40) = a4;
    anonymous_namespace_::UpdateThresholdFromMetric(v40, &v46, &a5, v41, a2, v45);
    v5 = v46;
    goto LABEL_33;
  }
  v12 = a1 - 137;
  if ( !v12 )
  {
    if ( (unsigned int)anonymous_namespace_::SetMonitorDockThresholds(
                         a2,
                         4,
                         (unsigned __int8 (__fastcall *)(WPP_TRACE_CONTROL_BLOCK *, _QWORD))lambda_9c8951c187b4be4d23fed8f94aee3ae8_::_lambda_invoker_cdecl_)
      || !lambda_9c8951c187b4be4d23fed8f94aee3ae8_::operator()(v44, a2, 1) )
    {
      goto LABEL_33;
    }
    v45 = 4;
    v41 = 21;
    goto LABEL_79;
  }
  v13 = (unsigned int)(v12 - 1);
  if ( !(_DWORD)v13 )
  {
    v43 = *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(v13) + 50960) + 21LL);
    goto LABEL_66;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( (unsigned int)anonymous_namespace_::SetMonitorDockThresholds(
                         a2,
                         5,
                         (unsigned __int8 (__fastcall *)(WPP_TRACE_CONTROL_BLOCK *, _QWORD))lambda_28f03d232961592d9fdef10e21370bce_::_lambda_invoker_cdecl_)
      || !lambda_28f03d232961592d9fdef10e21370bce_::operator()(v42, a2, 1) )
    {
      goto LABEL_33;
    }
    v45 = 5;
    v41 = 22;
    goto LABEL_79;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v24 = 2LL;
    goto LABEL_24;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v9 = 624;
    v10 = 2;
    goto LABEL_6;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v24 = 4LL;
    goto LABEL_24;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    v9 = 626;
    v10 = 4;
LABEL_6:
    if ( !(unsigned int)CheckDesktopPolicy(0LL, v9) )
    {
      if ( !a4 )
      {
LABEL_30:
        if ( a5 )
        {
          v26 = *(_QWORD *)(W32GetUserSessionState(v11) + 50960);
          if ( a2 )
          {
            *(_DWORD *)(v26 + 28) |= v10;
          }
          else
          {
            *(_DWORD *)(v26 + 28) &= ~v10;
          }
        }
        goto LABEL_33;
      }
      v5 = (unsigned int)UpdateWinIniInt(0LL, 4u, v9, a2) != 0;
    }
    a5 = v5;
    goto LABEL_30;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    v24 = 8LL;
    goto LABEL_24;
  }
  if ( v19 == 1 )
  {
    v9 = 625;
    v10 = 8;
    goto LABEL_6;
  }
LABEL_33:
  result = v5;
LABEL_26:
  if ( a5 )
  {
    return (unsigned int)result | 2;
  }
  return result;
}
