/*
 * XREFs of WPP_SF_DsDD
 * Callers:
 *     ?UpdateConflictItemState@CConflictDialogData@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 WPP_SF_DsDD(__int64 a1, __int64 a2, __int64 a3, int a4, const char *a5, ...)
{
  const char *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  int v10; // [rsp+70h] [rbp-18h] BYREF
  __int64 v11; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  va_list va1; // [rsp+C0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v11 = va_arg(va1, _QWORD);
  v10 = a4;
  v6 = a5;
  if ( a5 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( a5[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  if ( !a5 )
  {
    v6 = "NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
           100LL,
           (__int64)&v10,
           4LL,
           (__int64)v6,
           v8,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
