/*
 * XREFs of WPP_SF_DDsDDDD
 * Callers:
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 WPP_SF_DDsDDDD(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  const char *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  int v9; // [rsp+A0h] [rbp-18h] BYREF
  __int64 v10; // [rsp+E0h] [rbp+28h] BYREF
  va_list va; // [rsp+E0h] [rbp+28h]
  const char *v12; // [rsp+E8h] [rbp+30h]
  __int64 v13; // [rsp+F0h] [rbp+38h] BYREF
  va_list va1; // [rsp+F0h] [rbp+38h]
  __int64 v15; // [rsp+F8h] [rbp+40h] BYREF
  va_list va2; // [rsp+F8h] [rbp+40h]
  __int64 v17; // [rsp+100h] [rbp+48h] BYREF
  va_list va3; // [rsp+100h] [rbp+48h]
  va_list va4; // [rsp+108h] [rbp+50h] BYREF

  va_start(va4, a4);
  va_start(va3, a4);
  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v10 = va_arg(va1, _QWORD);
  v12 = va_arg(va1, const char *);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v15 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v17 = va_arg(va4, _QWORD);
  v9 = a4;
  v5 = v12;
  if ( v12 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( v12[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  if ( !v12 )
  {
    v5 = "NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
           52LL,
           (__int64)&v9,
           4LL,
           (__int64)va,
           4LL,
           v5,
           v7,
           va1,
           4LL,
           va2,
           4LL,
           va3,
           4LL,
           va4,
           4LL,
           0LL);
}
