/*
 * XREFs of WPP_RECORDER_SF_DZd
 * Callers:
 *     HUBFDO_AssignUsb4PortMappingProperty
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DZd(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  const wchar_t *v5; // rsi
  const wchar_t *v6; // rbx
  __int64 v8; // rdi
  const wchar_t *v9; // r8
  const wchar_t *v10; // rdx
  bool v11; // zf
  __int64 v13; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  __int64 v15; // [rsp+C0h] [rbp+38h]
  va_list va1; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, _QWORD);
  v5 = L"NULL";
  v6 = (const wchar_t *)v15;
  v8 = 8LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 4) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( v15 && *(_WORD *)v15 )
    {
      v9 = *(const wchar_t **)(v15 + 8);
    }
    else
    {
      v9 = L"NULL";
    }
    v10 = (const wchar_t *)v15;
    if ( !v15 )
    {
      v10 = L"\b";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
      37LL,
      (__int64 *)va,
      4LL,
      v10,
      2LL,
      v9);
  }
  v11 = v6 == 0LL;
  if ( v6 )
  {
    v8 = *v6;
    if ( *v6 )
    {
      v5 = (const wchar_t *)*((_QWORD *)v6 + 1);
    }
    v11 = v6 == 0LL;
  }
  if ( v11 )
  {
    v6 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           3u,
           &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
           0x25u,
           va,
           4LL,
           v6,
           2LL,
           v5,
           v8,
           va1,
           4LL,
           0LL);
}
