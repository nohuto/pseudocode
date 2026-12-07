/*
 * XREFs of WPP_RECORDER_SF_qZqq
 * Callers:
 *     ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qZqq(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  const wchar_t *v5; // rdi
  const wchar_t *v6; // rbx
  __int64 v8; // rcx
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rax
  __int64 v11; // rax
  __int64 v13; // [rsp+C8h] [rbp+30h] BYREF
  va_list va; // [rsp+C8h] [rbp+30h]
  unsigned __int16 *v15; // [rsp+D0h] [rbp+38h]
  __int64 v16; // [rsp+D8h] [rbp+40h] BYREF
  va_list va1; // [rsp+D8h] [rbp+40h]
  va_list va2; // [rsp+E0h] [rbp+48h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, unsigned __int16 *);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v5 = L"NULL";
  v6 = v15;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_11;
  }
  if ( !v15 )
  {
    v8 = 8LL;
    goto LABEL_7;
  }
  v8 = *v15;
  if ( !*v15 )
  {
LABEL_7:
    v9 = L"NULL";
    goto LABEL_8;
  }
  v9 = (const wchar_t *)*((_QWORD *)v15 + 1);
LABEL_8:
  v10 = v15;
  if ( !v15 )
  {
    v10 = L"\b";
  }
  ndisWppFastTraceMessage(
    &WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
    0xFu,
    va,
    8LL,
    v10,
    2LL,
    v9,
    v8,
    va1,
    8LL,
    va2,
    8LL,
    0LL);
LABEL_11:
  if ( v6 )
  {
    v11 = *v6;
    if ( *v6 )
    {
      v5 = (const wchar_t *)*((_QWORD *)v6 + 1);
    }
  }
  else
  {
    v11 = 8LL;
  }
  if ( !v6 )
  {
    v6 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           6u,
           (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
           0xFu,
           va,
           8LL,
           v6,
           2LL,
           v5,
           v11,
           va1,
           8LL,
           va2,
           8LL,
           0LL);
}
