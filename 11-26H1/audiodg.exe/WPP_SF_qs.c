/*
 * XREFs of WPP_SF_qs
 * Callers:
 *     ?ResolveFormatConflictsLeftRight@CPipeInstance@@AEAAJXZ
 *     ?ResolveFormatConflictsRightLeft@CPipeInstance@@AEAAJXZ
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qs(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  const char *v3; // r8
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  const char *v9; // [rsp+80h] [rbp+28h]
  va_list va1; // [rsp+88h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, _QWORD);
  v9 = va_arg(va1, const char *);
  v3 = v9;
  if ( v9 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( v9[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !v9 )
  {
    v3 = "NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
           a2,
           (__int64)va,
           8LL,
           v3,
           v5,
           0LL);
}
