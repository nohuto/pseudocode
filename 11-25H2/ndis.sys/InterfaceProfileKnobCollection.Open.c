/*
 * XREFs of ?Open@InterfaceProfileKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@KString@Rtl@@SAPEAU12@PEBU_UNICODE_STRING@@@Z
 *     ?netsetupBuildObjectPath@@YAXW4_NETSETUP_OBJECT_TYPE@@AEBU_GUID@@W4NetSetupStoreType@@W4NetSetupSubkeyType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     ?Open@KRegKey@@QEAAJKPEBU_UNICODE_STRING@@PEAX@Z
 *     ?Open@RegistryKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?QueryValueString@KRegKey@@QEAAJPEBU_UNICODE_STRING@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?ReadString@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?ReadUint32@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAI@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF__guid_d
 *     WPP_RECORDER_SF__guid_Dd
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall InterfaceProfileKnobCollection::Open(PDRIVER_OBJECT **this, ACCESS_MASK a2, void **a3)
{
  void **v3; // r14
  __int64 result; // rax
  struct _GUID *v7; // rdi
  _BYTE *v8; // r13
  wchar_t *v9; // rax
  __int64 v10; // rcx
  int v11; // esi
  int v12; // ebx
  HANDLE v13; // rcx
  void *v14; // r9
  const wchar_t *v15; // rcx
  __int64 v16; // rax
  PVOID v17; // rcx
  void *v18; // r9
  const wchar_t *v19; // rax
  __int64 v20; // rcx
  struct _UNICODE_STRING *v21; // r8
  const wchar_t *v22; // rax
  __int64 v23; // rcx
  NTSTATUS v24; // eax
  const wchar_t *v25; // rcx
  __int64 v26; // rax
  struct Rtl::KString *v27; // rax
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  struct _UNICODE_STRING v30; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v31; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33; // [rsp+70h] [rbp-90h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  wchar_t v35[256]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = a3;
  result = RegistryKnobCollection::Open(this, a2, a3);
  if ( (int)result < 0 )
  {
    return result;
  }
  *((_BYTE *)v3 + 16) = 0;
  v7 = (struct _GUID *)((char *)this[3] + 12);
  Handle = 0LL;
  v8 = v3 + 2;
  v33 = (__int64)v7;
  netsetupBuildObjectPath(2LL, v7, 0, 1, v35);
  v9 = v35;
  v30 = 0LL;
  v10 = 0x7FFFLL;
  do
  {
    if ( !*v9 )
    {
      break;
    }
    ++v9;
    --v10;
  }
  while ( v10 );
  v11 = -1073741811;
  v12 = -1073741811;
  if ( v10 )
  {
    v12 = 0;
    v30.Length = 2 * (0x7FFF - v10);
    v30.MaximumLength = v30.Length + 2;
    v30.Buffer = v35;
  }
  if ( v12 >= 0 )
  {
    KeyHandle = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &v30;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v12 = ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes);
    Handle = KeyHandle;
    v7 = (struct _GUID *)v33;
  }
  if ( v12 == -1073741772 )
  {
    netsetupBuildObjectPath(2LL, v7, 1, 1, v35);
    v12 = KRegKey::Open((KRegKey *)&Handle, 1u, v35, 0LL);
  }
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_Dd(
        WPP_GLOBAL_Control->AutoLogContext,
        0LL,
        1u,
        0xAu,
        (LPGUID)&WPP_7350990bba9a33d8934e66c0f1152c3c_Traceguids,
        (__int64)v7,
        1,
        v12);
    }
    goto LABEL_96;
  }
  v31 = 0;
  P = 0LL;
  KeyHandle = &Handle;
  v12 = NetSetupPropertyBag::ReadString(
          (void ***)&KeyHandle,
          (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Operational_ExecutionContextProfile,
          &P);
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        1u,
        0xBu,
        (LPGUID)&WPP_7350990bba9a33d8934e66c0f1152c3c_Traceguids,
        (__int64)v7,
        v12);
    }
LABEL_95:
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&P, 0LL);
LABEL_96:
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return (unsigned int)v12;
  }
  v12 = NetSetupPropertyBag::ReadUint32(
          (void ***)&KeyHandle,
          (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Operational_ExecutionContextProfileSource,
          &v31);
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        1u,
        0xCu,
        (LPGUID)&WPP_7350990bba9a33d8934e66c0f1152c3c_Traceguids,
        (__int64)v7,
        v12);
    }
    goto LABEL_95;
  }
  if ( v31 && v31 != 3 )
  {
    if ( v31 != 2 )
    {
      wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&P, 0LL);
      v13 = Handle;
      if ( !Handle )
      {
        return 3221225524LL;
      }
LABEL_49:
      ZwClose(v13);
      return 3221225524LL;
    }
    if ( !*(_WORD *)P )
    {
      wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&P, 0LL);
      v13 = Handle;
      if ( !Handle )
      {
        return 3221225524LL;
      }
      goto LABEL_49;
    }
    v14 = *v3;
    v15 = L"Reserved\\ExecutionContextProfiles";
    v30 = 0LL;
    v16 = 0x7FFFLL;
    do
    {
      if ( !*v15 )
      {
        break;
      }
      ++v15;
      --v16;
    }
    while ( v16 );
    if ( v16 )
    {
      v11 = 0;
      v30.Buffer = (wchar_t *)L"Reserved\\ExecutionContextProfiles";
      v30.Length = 2 * (0x7FFF - v16);
      v30.MaximumLength = v30.Length + 2;
    }
    if ( v11 < 0 || (v11 = KRegKey::Open((KRegKey *)v3, a2, &v30, v14), v11 < 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          1u,
          0x11u,
          (LPGUID)&WPP_7350990bba9a33d8934e66c0f1152c3c_Traceguids,
          v11);
      }
      wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&P, 0LL);
      if ( Handle )
      {
        ZwClose(Handle);
      }
      return (unsigned int)v11;
    }
    v12 = KRegKey::Open((KRegKey *)v3, a2, (struct _UNICODE_STRING *)P, *v3);
    if ( v12 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF__guid_d(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          1u,
          0x12u,
          (LPGUID)&WPP_7350990bba9a33d8934e66c0f1152c3c_Traceguids,
          (__int64)v7,
          v12);
      }
      goto LABEL_95;
    }
    ++v3;
    goto LABEL_42;
  }
  if ( (a2 & 2) != 0 )
  {
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&P, 0LL);
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return 3221225506LL;
  }
  v18 = v3[1];
  v19 = L"Reserved\\ExecutionContextProfiles";
  v30 = 0LL;
  v20 = 0x7FFFLL;
  do
  {
    if ( !*v19 )
    {
      break;
    }
    ++v19;
    --v20;
  }
  while ( v20 );
  v12 = -1073741811;
  if ( v20 )
  {
    v12 = 0;
    v30.Buffer = (wchar_t *)L"Reserved\\ExecutionContextProfiles";
    v30.Length = 2 * (0x7FFF - v20);
    v30.MaximumLength = v30.Length + 2;
  }
  if ( v12 < 0 || (v12 = KRegKey::Open((KRegKey *)v3 + 1, a2, &v30, v18), v12 < 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        1u,
        0xDu,
        (LPGUID)&WPP_7350990bba9a33d8934e66c0f1152c3c_Traceguids,
        v12);
    }
    goto LABEL_95;
  }
  v21 = (struct _UNICODE_STRING *)P;
  if ( *(_WORD *)P )
  {
LABEL_92:
    v12 = KRegKey::Open((KRegKey *)v3 + 1, a2, v21, v3[1]);
    if ( v12 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF__guid_d(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          1u,
          0x10u,
          (LPGUID)&WPP_7350990bba9a33d8934e66c0f1152c3c_Traceguids,
          v33,
          v12);
      }
      goto LABEL_95;
    }
LABEL_42:
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      v3,
      0LL);
    v17 = P;
    *v8 = 1;
    P = 0LL;
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 'rtSK');
    }
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return 0LL;
  }
  v30 = 0LL;
  v22 = L"DefaultProfile";
  v23 = 0x7FFFLL;
  do
  {
    if ( !*v22 )
    {
      break;
    }
    ++v22;
    --v23;
  }
  while ( v23 );
  v12 = -1073741811;
  if ( v23 )
  {
    v12 = 0;
    v30.Buffer = L"DefaultProfile";
    v30.Length = 2 * (0x7FFF - v23);
    v30.MaximumLength = v30.Length + 2;
  }
  if ( v12 >= 0 )
  {
    v24 = KRegKey::QueryValueString(v3 + 1, &v30, &P);
    v21 = (struct _UNICODE_STRING *)P;
    v12 = v24;
  }
  if ( v12 != -1073741772 )
  {
    if ( v12 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          1u,
          0xFu,
          (LPGUID)&WPP_7350990bba9a33d8934e66c0f1152c3c_Traceguids,
          v12);
        v21 = (struct _UNICODE_STRING *)P;
      }
      P = 0LL;
      if ( v21 )
      {
        ExFreePoolWithTag(v21, 'rtSK');
      }
      goto LABEL_96;
    }
    goto LABEL_92;
  }
  v30 = 0LL;
  v25 = L"Balanced";
  v26 = 0x7FFFLL;
  do
  {
    if ( !*v25 )
    {
      break;
    }
    ++v25;
    --v26;
  }
  while ( v26 );
  if ( v26 )
  {
    v11 = 0;
    v30.Buffer = (wchar_t *)L"Balanced";
    v30.Length = 2 * (0x7FFF - v26);
    v30.MaximumLength = v30.Length + 2;
  }
  if ( v11 >= 0 )
  {
    v27 = Rtl::KString::Initialize(&v30);
  }
  else
  {
    v27 = 0LL;
  }
  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&P, v27);
  v21 = (struct _UNICODE_STRING *)P;
  if ( P )
  {
    goto LABEL_92;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      (_DWORD)P + 1,
      (_WORD)P + 14,
      (LPGUID)&WPP_7350990bba9a33d8934e66c0f1152c3c_Traceguids);
  }
  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&P, 0LL);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return 3221225626LL;
}
