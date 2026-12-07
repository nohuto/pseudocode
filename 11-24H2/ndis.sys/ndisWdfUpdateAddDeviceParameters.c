/*
 * XREFs of ?ndisWdfUpdateAddDeviceParameters@@YAJAEAVKRegKey@@AEAUNDIS_MINIPORT_CREATION_CONFIG@@@Z
 * Callers:
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 * Callees:
 *     ?GetSubkeyName@KRegKey@@QEAAJKAEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?IsIfBlockAvailable@@YA_NAEBU_GUID@@@Z
 *     ?Open@KRegKey@@QEAAJKPEBU_UNICODE_STRING@@PEAX@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall ndisWdfUpdateAddDeviceParameters(struct KRegKey *a1, struct _GUID *a2)
{
  HANDLE v4; // rbx
  int SubkeyName; // edi
  void *m_ptr; // r9
  const wchar_t *v7; // rdx
  __int64 v8; // rax
  HANDLE v9; // rcx
  ULONG i; // ebp
  __int64 v12; // [rsp+28h] [rbp-60h]
  char v13[4]; // [rsp+28h] [rbp-60h]
  PCUNICODE_STRING GuidString[2]; // [rsp+30h] [rbp-58h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-48h] BYREF
  GUID Guid; // [rsp+48h] [rbp-40h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x3Au,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids);
  }
  v4 = 0LL;
  if ( IsIfBlockAvailable(a2) )
  {
    SubkeyName = 0;
    goto LABEL_25;
  }
  m_ptr = a1->m_ptr;
  Handle = 0LL;
  v7 = L"NetworkInterface";
  *(_OWORD *)GuidString = 0LL;
  v8 = 0x7FFFLL;
  do
  {
    if ( !*v7 )
    {
      break;
    }
    ++v7;
    --v8;
  }
  while ( v8 );
  SubkeyName = -1073741811;
  if ( v8 )
  {
    SubkeyName = 0;
    GuidString[1] = (PCUNICODE_STRING)L"NetworkInterface";
    LOWORD(GuidString[0]) = 2 * (0x7FFF - v8);
    WORD1(GuidString[0]) = LOWORD(GuidString[0]) + 2;
  }
  if ( SubkeyName >= 0 )
  {
    SubkeyName = KRegKey::Open((KRegKey *)&Handle, 9u, (struct _UNICODE_STRING *)GuidString, m_ptr);
    if ( SubkeyName >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        GuidString[0] = 0LL;
        SubkeyName = KRegKey::GetSubkeyName(&Handle, i, (void **)GuidString);
        if ( SubkeyName < 0 )
        {
          break;
        }
        Guid = 0LL;
        if ( RtlGUIDFromString(GuidString[0], &Guid) >= 0 && IsIfBlockAvailable(&Guid) )
        {
          SubkeyName = 0;
          *a2 = Guid;
          break;
        }
        wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)GuidString, 0LL);
      }
      wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)GuidString, 0LL);
      v9 = Handle;
      if ( Handle )
      {
        goto LABEL_24;
      }
      goto LABEL_25;
    }
    v4 = Handle;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v13 = SubkeyName;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xDu,
      0x3Bu,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      *(_DWORD *)v13,
      GuidString[0],
      GuidString[1]);
  }
  if ( v4 )
  {
    v9 = v4;
LABEL_24:
    ZwClose(v9);
  }
LABEL_25:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v12) = SubkeyName;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x3Cu,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      v12);
  }
  return (unsigned int)SubkeyName;
}
