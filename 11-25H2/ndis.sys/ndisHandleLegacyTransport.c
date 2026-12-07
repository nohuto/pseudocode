/*
 * XREFs of ?ndisHandleLegacyTransport@@YAJPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisHandleLegacyTransport(const struct _UNICODE_STRING *a1)
{
  wchar_t *Buffer; // rdx
  NTSTATUS v3; // eax
  int v4; // edi
  PCWSTR v5; // rbx
  PCWSTR SourceString; // [rsp+30h] [rbp-D0h] BYREF
  __int64 Context; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+60h] [rbp-A0h] BYREF
  int (*v12)(wchar_t *, unsigned int, void *, unsigned int, void *, void *); // [rsp+98h] [rbp-68h]
  int v13; // [rsp+A0h] [rbp-60h]
  const wchar_t *v14; // [rsp+A8h] [rbp-58h]
  PCWSTR *p_SourceString; // [rsp+B0h] [rbp-50h]
  int v16; // [rsp+B8h] [rbp-48h]
  __int64 v17; // [rsp+D0h] [rbp-30h]
  int v18; // [rsp+D8h] [rbp-28h]
  __int64 v19; // [rsp+E0h] [rbp-20h]

  SourceString = 0LL;
  v9 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0xAu,
      (LPGUID)&WPP_253435589b0e38e3eac3f4424dd8c8e4_Traceguids,
      a1);
  }
  Context = 0LL;
  if ( ndisTdiRegisterCallback )
  {
    Buffer = a1->Buffer;
    QueryTable.Name = L"Linkage";
    QueryTable.QueryRoutine = 0LL;
    v12 = ndisReadParameter;
    QueryTable.Flags = 1;
    v14 = L"Export";
    v13 = 20;
    p_SourceString = &SourceString;
    v16 = 0;
    v17 = 0LL;
    v18 = 0;
    v19 = 0LL;
    DestinationString = 0LL;
    v3 = RtlQueryRegistryValuesEx(1u, Buffer, &QueryTable, &Context, 0LL);
    v4 = v3;
    if ( v3 < 0 )
    {
      if ( v3 == STATUS_OBJECT_NAME_NOT_FOUND )
      {
        v4 = 0;
      }
    }
    else if ( (_DWORD)Context == 7 )
    {
      v5 = SourceString;
      if ( !SourceString )
      {
LABEL_12:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            5u,
            0xCu,
            (LPGUID)&WPP_253435589b0e38e3eac3f4424dd8c8e4_Traceguids);
        }
        return (unsigned int)v4;
      }
      do
      {
        if ( !*v5 )
        {
          break;
        }
        RtlInitUnicodeString(&DestinationString, v5);
        v4 = ((__int64 (__fastcall *)(UNICODE_STRING *, __int64 *))ndisTdiRegisterCallback)(&DestinationString, &v9);
        if ( v4 < 0 )
        {
          break;
        }
        v5 = (PCWSTR)((char *)v5 + DestinationString.MaximumLength);
      }
      while ( v5 );
    }
    else
    {
      v4 = -1073741823;
    }
    if ( SourceString )
    {
      ExFreePoolWithTag((PVOID)SourceString, 0);
    }
    goto LABEL_12;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0xBu,
      (LPGUID)&WPP_253435589b0e38e3eac3f4424dd8c8e4_Traceguids);
  }
  return 3221225473LL;
}
