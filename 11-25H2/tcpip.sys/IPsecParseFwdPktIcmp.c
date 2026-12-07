/*
 * XREFs of IPsecParseFwdPktIcmp
 * Callers:
 *     IPsecParseFwdPktForTransportLayerData
 *     IPsecParseFwdPktIcmpError
 * Callees:
 *     __security_check_cookie
 *     IdpReadDataFromNb
 *     IPsecParseFwdPktIcmpError
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecParseFwdPktIcmp(_NET_BUFFER *a1, __int64 a2)
{
  _NET_BUFFER *v3; // rsi
  char v4; // al
  bool v5; // zf
  __int64 v6; // rbx
  _BYTE *v8; // rdx
  int v9; // r8d
  _BYTE *v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  v3 = a1;
  v4 = *(_BYTE *)(a2 + 56);
  if ( *(_DWORD *)a2 == 4 )
  {
    v5 = v4 == 1;
  }
  else
  {
    v5 = v4 == 58;
  }
  if ( !v5 )
  {
LABEL_4:
    v6 = WfpReportSysErrorAsNtStatus((__int64)a1, "IPsecParseFwdPktIcmp", -1070202875);
    goto LABEL_5;
  }
  v6 = IdpReadDataFromNb(a1, 8u, &v11, &v10);
  if ( !v6 )
  {
    v8 = v10;
    v9 = *(_DWORD *)a2;
    LOBYTE(a1) = *v10;
    *(_BYTE *)(a2 + 68) = *v10;
    *(_BYTE *)(a2 + 69) = v8[1];
    if ( v9 != 4 || (_BYTE)a1 != 12 && (((_BYTE)a1 - 3) & 0xF6) != 0 )
    {
      if ( v9 != 6 || (LOBYTE(a1) = (_BYTE)a1 - 1, (unsigned __int8)a1 > 3u) )
      {
        *(_DWORD *)(a2 + 64) = *((_DWORD *)v8 + 1);
        return v6;
      }
    }
    if ( !*(_DWORD *)(a2 + 72) )
    {
      *(_DWORD *)(a2 + 72) = 1;
      v6 = IPsecParseFwdPktIcmpError(v3, a2);
      if ( !v6 )
      {
        return v6;
      }
      goto LABEL_5;
    }
    goto LABEL_4;
  }
LABEL_5:
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPsecParseFwdPktIcmp", 1203LL);
  }
  return v6;
}
