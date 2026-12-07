/*
 * XREFs of HUBUCX_NotifyDeviceResetUsingUCXIoctl
 * Callers:
 *     HUBDSM_NotifyingDeviceResetToUCXAfterReset2
 * Callees:
 *     _guard_dispatch_icall
 *     HUBUCX_SubmitUcxIoctl
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

int __fastcall HUBUCX_NotifyDeviceResetUsingUCXIoctl(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbp
  __int64 v3; // rsi
  _QWORD *i; // rax
  __int64 v6; // r8
  _QWORD *v7; // rdx
  __int64 v8; // rax
  _QWORD *j; // rax
  __int64 k; // rdx
  _QWORD *v11; // rcx

  v1 = *(_QWORD *)(a1 + 48);
  v2 = 0LL;
  v3 = 0LL;
  if ( !v1 || !*(_DWORD *)(a1 + 96) )
  {
LABEL_11:
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 1552))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 440),
           0LL);
    *(_OWORD *)v8 = 0LL;
    *(_OWORD *)(v8 + 16) = 0LL;
    *(_OWORD *)(v8 + 32) = 0LL;
    *(_DWORD *)v8 = 48;
    *(_QWORD *)(v8 + 8) = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 248LL);
    *(_QWORD *)(v8 + 16) = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(v8 + 24) = *(_QWORD *)(a1 + 88);
    *(_QWORD *)(v8 + 40) = v3;
    *(_DWORD *)(v8 + 32) = v2;
    LODWORD(j) = HUBUCX_SubmitUcxIoctl((__int64 *)a1, 0x49101Bu);
    if ( (int)j < 0 )
    {
      goto LABEL_12;
    }
    return (int)j;
  }
  v3 = *(_QWORD *)(a1 + 120);
  for ( i = *(_QWORD **)(v1 + 16); ; i = (_QWORD *)*i )
  {
    v7 = i - 1;
    if ( (_QWORD *)(v1 + 16) == i )
    {
      goto LABEL_11;
    }
    v6 = 0LL;
    if ( *((_DWORD *)v7 + 6) )
    {
      break;
    }
LABEL_9:
    ;
  }
  while ( LODWORD(v7[10 * v6 + 6]) != 4 )
  {
LABEL_8:
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= *((_DWORD *)v7 + 6) )
    {
      goto LABEL_9;
    }
  }
  if ( v3 )
  {
    LODWORD(v7[10 * v6 + 6]) = 5;
    *(_QWORD *)(v3 + 8 * v2) = v7[10 * v6 + 5];
    v2 = (unsigned int)(v2 + 1);
    goto LABEL_8;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      0x17u,
      &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids);
  }
  LODWORD(j) = -1073741811;
LABEL_12:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(j) = WPP_RECORDER_SF_d(
                   *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
                   2u,
                   5u,
                   0x18u,
                   &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids,
                   (_DWORD)j);
  }
  if ( v1 )
  {
    for ( j = *(_QWORD **)(v1 + 16); ; j = (_QWORD *)*j )
    {
      v11 = j - 1;
      if ( (_QWORD *)(v1 + 16) == j )
      {
        break;
      }
      for ( k = 0LL; (unsigned int)k < *((_DWORD *)v11 + 6); k = (unsigned int)(k + 1) )
      {
        if ( LODWORD(v11[10 * k + 6]) == 5 )
        {
          LODWORD(v11[10 * k + 6]) = 4;
        }
      }
    }
  }
  return (int)j;
}
