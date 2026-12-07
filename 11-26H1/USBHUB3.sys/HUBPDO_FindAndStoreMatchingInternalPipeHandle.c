/*
 * XREFs of HUBPDO_FindAndStoreMatchingInternalPipeHandle
 * Callers:
 *     HUBDSM_GettingMatchingPipeHandleOnClientResetPipe
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall HUBPDO_FindAndStoreMatchingInternalPipeHandle(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // r10
  _QWORD **v4; // rdi
  _QWORD *i; // rax
  unsigned int v6; // r9d
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  unsigned int v9; // edi
  __int64 v11; // rax
  char v12[16]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v13; // [rsp+50h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 464);
  v14 = 0LL;
  *(_OWORD *)v12 = 0LL;
  strcpy(v12, "(");
  v13 = 0LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, char *))(WdfFunctions_01015 + 2128))(WdfDriverGlobals, v1, v12);
  v3 = *(_QWORD *)&v12[8];
  v4 = (_QWORD **)(*(_QWORD *)(a1 + 48) + 16LL);
  for ( i = *v4; ; i = (_QWORD *)*i )
  {
    v8 = i - 1;
    if ( v4 == i )
    {
      break;
    }
    v6 = *((_DWORD *)v8 + 6);
    v7 = 0LL;
    if ( v6 )
    {
      while ( v8[10 * v7 + 7] != *(_QWORD *)(*(_QWORD *)&v12[8] + 24LL) )
      {
        v7 = (unsigned int)(v7 + 1);
        if ( (unsigned int)v7 >= v6 )
        {
          goto LABEL_5;
        }
      }
      v11 = (__int64)&v8[10 * v7 + 5];
      if ( v11 )
      {
        *(_QWORD *)(a1 + 1664) = v11;
        return 4077;
      }
      break;
    }
LABEL_5:
    ;
  }
  v9 = 4065;
  *(_DWORD *)(a1 + 1572) = -2147482112;
  *(_DWORD *)(a1 + 1568) = -1073741811;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      3u,
      5u,
      0x2Cu,
      &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
      *(_QWORD *)(v3 + 24),
      v3);
  }
  return v9;
}
