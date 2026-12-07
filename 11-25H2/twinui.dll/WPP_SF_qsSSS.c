/*
 * XREFs of WPP_SF_qsSSS
 * Callers:
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qsSSS(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const wchar_t *v3; // r9
  __int64 v4; // rax
  const char *v5; // rbx
  const wchar_t *v6; // r8
  const wchar_t *v8; // r10
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r11
  bool v14; // zf
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v18; // [rsp+B8h] [rbp+20h] BYREF
  va_list va; // [rsp+B8h] [rbp+20h]
  const char *v20; // [rsp+C0h] [rbp+28h]
  const wchar_t *v21; // [rsp+C8h] [rbp+30h]
  const wchar_t *v22; // [rsp+D0h] [rbp+38h]
  const wchar_t *v23; // [rsp+D8h] [rbp+40h]
  va_list va1; // [rsp+E0h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, const char *);
  v21 = va_arg(va1, const wchar_t *);
  v22 = va_arg(va1, const wchar_t *);
  v23 = va_arg(va1, const wchar_t *);
  v3 = v23;
  v4 = -1LL;
  v5 = v20;
  v6 = v21;
  v8 = v22;
  v9 = 10LL;
  if ( v23 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( v23[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10LL;
  }
  if ( !v23 )
  {
    v3 = L"NULL";
  }
  if ( v22 )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( v22[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10LL;
  }
  if ( !v22 )
  {
    v8 = L"NULL";
  }
  v14 = v21 == 0LL;
  if ( v21 )
  {
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( v21[v15] );
    v9 = 2 * v15 + 2;
    v14 = v21 == 0LL;
  }
  if ( v14 )
  {
    v6 = L"NULL";
  }
  if ( v20 )
  {
    do
    {
      ++v4;
    }
    while ( v20[v4] );
    v16 = v4 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  if ( !v20 )
  {
    v5 = "NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids,
           14LL,
           (__int64)va,
           8LL,
           v5,
           v16,
           v6,
           v9,
           v8,
           v13,
           v3,
           v11,
           0LL);
}
