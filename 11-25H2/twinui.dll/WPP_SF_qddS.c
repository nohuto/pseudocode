/*
 * XREFs of WPP_SF_qddS
 * Callers:
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qddS(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const wchar_t *v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v9; // [rsp+A0h] [rbp+28h] BYREF
  va_list va1; // [rsp+A0h] [rbp+28h]
  __int64 v11; // [rsp+A8h] [rbp+30h] BYREF
  va_list va2; // [rsp+A8h] [rbp+30h]
  const wchar_t *v13; // [rsp+B0h] [rbp+38h]
  va_list va3; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v9 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v11 = va_arg(va3, _QWORD);
  v13 = va_arg(va3, const wchar_t *);
  v3 = v13;
  if ( v13 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( v13[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10LL;
  }
  if ( !v13 )
  {
    v3 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids,
           30LL,
           (__int64)va,
           8LL,
           va1,
           4LL,
           va2,
           4LL,
           v3,
           v5,
           0LL);
}
