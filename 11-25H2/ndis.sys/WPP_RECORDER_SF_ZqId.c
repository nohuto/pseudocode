/*
 * XREFs of WPP_RECORDER_SF_ZqId
 * Callers:
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_ZqId(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        unsigned __int16 *a6,
        ...)
{
  const wchar_t *v6; // rdi
  const wchar_t *v7; // rbx
  __int64 v10; // rax
  const wchar_t *v11; // rcx
  const wchar_t *v12; // r8
  __int64 v13; // rax
  __int64 v15; // [rsp+D0h] [rbp+38h] BYREF
  va_list va; // [rsp+D0h] [rbp+38h]
  __int64 v17; // [rsp+D8h] [rbp+40h] BYREF
  va_list va1; // [rsp+D8h] [rbp+40h]
  va_list va2; // [rsp+E0h] [rbp+48h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  v6 = L"NULL";
  v7 = a6;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x8000000) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_11;
  }
  if ( !a6 )
  {
    v10 = 8LL;
    goto LABEL_7;
  }
  v10 = *a6;
  if ( !*a6 )
  {
LABEL_7:
    v11 = L"NULL";
    goto LABEL_8;
  }
  v11 = (const wchar_t *)*((_QWORD *)a6 + 1);
LABEL_8:
  v12 = a6;
  if ( !a6 )
  {
    v12 = L"\b";
  }
  ndisWppFastTraceMessage(
    &WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
    a4,
    v12,
    2LL,
    v11,
    v10,
    va,
    8LL,
    va1,
    8LL,
    va2,
    4LL,
    0LL);
LABEL_11:
  if ( a6 )
  {
    v13 = *a6;
    if ( *a6 )
    {
      v6 = (const wchar_t *)*((_QWORD *)a6 + 1);
    }
  }
  else
  {
    v13 = 8LL;
  }
  if ( !a6 )
  {
    v7 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x1Cu,
           (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
           a4,
           v7,
           2LL,
           v6,
           v13,
           va,
           8LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
