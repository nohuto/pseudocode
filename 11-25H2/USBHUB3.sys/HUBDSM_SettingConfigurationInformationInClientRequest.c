/*
 * XREFs of HUBDSM_SettingConfigurationInformationInClientRequest
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBDSM_SettingConfigurationInformationInClientRequest(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rdx
  unsigned __int16 *v3; // rbp
  _QWORD *v4; // r12
  _QWORD *i; // rax
  __int64 v6; // r15
  __int64 v7; // r13
  int v8; // edi
  _QWORD *v9; // rsi
  __int64 v11; // [rsp+30h] [rbp-78h]
  __int64 *v12; // [rsp+38h] [rbp-70h]
  _QWORD *v13; // [rsp+40h] [rbp-68h]
  _OWORD v14[2]; // [rsp+48h] [rbp-60h] BYREF
  __int64 v15; // [rsp+68h] [rbp-40h]

  v12 = *(__int64 **)(a1 + 960);
  memset(v14, 0, sizeof(v14));
  v1 = *v12;
  v2 = v12[58];
  v15 = 0LL;
  LOWORD(v14[0]) = 40;
  v11 = v1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    v2,
    v14);
  v3 = (unsigned __int16 *)(*((_QWORD *)&v14[0] + 1) + 40LL);
  v4 = (_QWORD *)(v12[6] + 16);
  v13 = v4;
  for ( i = (_QWORD *)*v4; ; i = (_QWORD *)v9[1] )
  {
    v9 = i - 1;
    if ( v4 == i )
    {
      break;
    }
    v6 = 0LL;
    if ( *((_DWORD *)v9 + 6) )
    {
      do
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD))(v1 + 480))(v9[10 * v6 + 5]);
        if ( !v7 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(v12[1] + 1432), 2u, 5u, 0x30u, &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids);
        }
        v8 = (*(__int64 (__fastcall **)(_QWORD))(v1 + 488))(v9[10 * v6 + 5]);
        v9[10 * v6 + 7] = v7;
        *(_QWORD *)&v3[12 * v6 + 16] = v7;
        (*(void (__fastcall **)(_QWORD))(v11 + 472))(v9[10 * v6 + 5]);
        *(_DWORD *)&v3[12 * v6 + 20] = v8;
        v6 = (unsigned int)(v6 + 1);
        v1 = v11;
      }
      while ( (unsigned int)v6 < *((_DWORD *)v9 + 6) );
      v4 = v13;
    }
    v3 = (unsigned __int16 *)((char *)v3 + *v3);
  }
  return 4077LL;
}
