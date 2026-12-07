/*
 * XREFs of GreCombineTransform
 * Callers:
 *     NtGdiCombineTransform
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall GreCombineTransform(__int64 a1, __int64 a2, __int64 a3)
{
  _OWORD *v6; // [rsp+20h] [rbp-49h] BYREF
  _OWORD v7[2]; // [rsp+28h] [rbp-41h] BYREF
  int v8; // [rsp+48h] [rbp-21h]
  _OWORD v9[2]; // [rsp+50h] [rbp-19h] BYREF
  int v10; // [rsp+70h] [rbp+7h]
  _OWORD v11[2]; // [rsp+78h] [rbp+Fh] BYREF
  int v12; // [rsp+98h] [rbp+2Fh]

  v10 = 0;
  v8 = 0;
  v12 = 0;
  memset(v9, 0, sizeof(v9));
  memset(v7, 0, sizeof(v7));
  memset(v11, 0, sizeof(v11));
  vConvertXformToMatrix(a2, (__int64)v9);
  vConvertXformToMatrix(a3, (__int64)v7);
  v6 = v11;
  if ( !(unsigned __int8)EXFORMOBJ::bMultiply((__int64)&v6, (__int64)v9, (__int64)v7, 0LL) )
  {
    return 0LL;
  }
  *((_DWORD *)v6 + 8) = 32;
  EXFORMOBJ::vGetCoefficient((__int64)&v6, a1);
  return 1LL;
}
