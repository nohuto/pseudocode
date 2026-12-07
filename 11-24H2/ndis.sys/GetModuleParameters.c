/*
 * XREFs of GetModuleParameters
 * Callers:
 *     CreateKModule
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     ?Open@KRegKey@@QEAAJKPEBU_UNICODE_STRING@@PEAX@Z
 *     ?QueryValueString@KRegKey@@QEAAJPEB_WAEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 *     ?RtlUnicodeStringPrintf@@YAJPEAU_UNICODE_STRING@@PEB_WZZ
 *     __security_check_cookie
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF__guid_
 */

__int64 __fastcall GetModuleParameters(unsigned int *a1, void **a2)
{
  unsigned int v4; // ebx
  int v5; // ecx
  int v6; // edx
  int v7; // r8d
  int v8; // r10d
  int v9; // r11d
  int v10; // ebx
  int v11; // edi
  int v12; // esi
  __int64 v13; // r9
  __int64 v14; // r8
  int MessageGuid; // [rsp+20h] [rbp-B9h]
  int v17; // [rsp+28h] [rbp-B1h]
  int v18; // [rsp+30h] [rbp-A9h]
  int v19; // [rsp+38h] [rbp-A1h]
  int v20; // [rsp+40h] [rbp-99h]
  int v21; // [rsp+48h] [rbp-91h]
  int v22; // [rsp+50h] [rbp-89h]
  int v23; // [rsp+58h] [rbp-81h]
  int v24; // [rsp+60h] [rbp-79h]
  KRegKey v25; // [rsp+70h] [rbp-69h] BYREF
  KRegKey v26; // [rsp+78h] [rbp-61h] BYREF
  void *v27; // [rsp+80h] [rbp-59h] BYREF
  struct _UNICODE_STRING v28; // [rsp+88h] [rbp-51h] BYREF
  char v29; // [rsp+A0h] [rbp-39h] BYREF

  v25.m_ptr = 0LL;
  v4 = KRegKey::Open(
         &v25,
         1u,
         (wchar_t *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\KLoader\\Modules",
         0LL);
  if ( v4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x11u,
        (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids);
    }
  }
  else
  {
    v5 = *((unsigned __int8 *)a1 + 14);
    v6 = *((unsigned __int8 *)a1 + 13);
    v7 = *((unsigned __int8 *)a1 + 12);
    v8 = *((unsigned __int8 *)a1 + 11);
    v9 = *((unsigned __int8 *)a1 + 10);
    v10 = *((unsigned __int8 *)a1 + 9);
    v11 = *((unsigned __int8 *)a1 + 8);
    v12 = *((unsigned __int16 *)a1 + 3);
    v13 = *((unsigned __int16 *)a1 + 2);
    v28.Buffer = (wchar_t *)&v29;
    v24 = *((unsigned __int8 *)a1 + 15);
    v23 = v5;
    v22 = v6;
    v21 = v7;
    v14 = *a1;
    v20 = v8;
    v19 = v9;
    v18 = v10;
    v17 = v11;
    MessageGuid = v12;
    *(_QWORD *)&v28.Length = 5111808LL;
    v4 = RtlUnicodeStringPrintf(
           &v28,
           L"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
           v14,
           v13,
           MessageGuid,
           v17,
           v18,
           v19,
           v20,
           v21,
           v22,
           v23,
           v24);
    if ( v4 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF__guid_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0x12u,
          (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
          (__int64)a1);
      }
    }
    else
    {
      v26.m_ptr = 0LL;
      v4 = KRegKey::Open(&v26, 1u, &v28, v25.m_ptr);
      if ( v4 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF__guid_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0x13u,
            (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
            (__int64)a1);
        }
      }
      else
      {
        v27 = 0LL;
        v4 = KRegKey::QueryValueString(&v26.m_ptr, L"ServiceName", &v27);
        if ( v4 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF__guid_(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x14u,
              (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
              (__int64)a1);
          }
        }
        else
        {
          wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::operator=(a2, &v27);
          v4 = 0;
        }
        wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&v27, 0LL);
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v26.m_ptr);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v25.m_ptr);
  return v4;
}
