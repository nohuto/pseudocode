/*
 * XREFs of ?ReadString@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 * Callers:
 *     ?ndisGetFilterAltitude@@YAJAEAVNetSetupPropertyBag@@AEAK@Z
 *     ?ndisReadProtocolById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 *     ?Open@InterfaceProfileKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?ReadNetworkInterfaceV2@BindRegistry@Ndis@@YAJAEAVKRegKey@@0AEAUNdisNetworkInterfacePersistedState@@@Z
 *     ndisBindReadFilterDriverSettingsFromV3Registry
 *     ndisIfUpdateIfBlockFromPersistedState
 *     ndisMiniportQueryInterfaceProperty
 * Callees:
 *     ?Initialize@KString@Rtl@@SAPEAU12@PEBU_UNICODE_STRING@@@Z
 *     ?OpenPropertyKey@NetSetupPropertyBag@@AEAAJAEBU_NETSETUPPROPKEY@@AEAVKRegKey@@@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 *     KRegKey::QueryValueBlob__lambda_f1f475d4aaff1d18d6eae9fe5eca1b95___
 *     netsetupIsImpliedProperty
 */

__int64 __fastcall NetSetupPropertyBag::ReadString(void ***a1, const struct _NETSETUPPROPKEY *a2, void **a3)
{
  struct Rtl::KString *v4; // rdi
  unsigned __int32 v6; // eax
  unsigned __int32 v7; // ebx
  NTSTATUS v8; // eax
  HANDLE v9; // rcx
  _WORD *v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  struct _UNICODE_STRING v14; // [rsp+20h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  Handle = 0LL;
  v6 = NetSetupPropertyBag::OpenPropertyKey(a1, a2, (struct KRegKey *)&Handle);
  v7 = v6;
  if ( v6 != -1073741772 )
  {
    if ( !v6 )
    {
      v14 = 0LL;
      v8 = KRegKey::QueryValueBlob__lambda_f1f475d4aaff1d18d6eae9fe5eca1b95___(&Handle, &v14, a3);
      v9 = Handle;
      v7 = v8;
      if ( !Handle )
      {
        return v7;
      }
LABEL_4:
      ZwClose(v9);
      return v7;
    }
LABEL_6:
    v9 = Handle;
    if ( !Handle )
    {
      return v7;
    }
    goto LABEL_4;
  }
  if ( !netsetupIsImpliedProperty((__int64)a2) )
  {
    goto LABEL_6;
  }
  v11 = &unk_1400FD9E8;
  v14 = 0LL;
  v12 = 0x7FFFLL;
  do
  {
    if ( !*v11 )
    {
      break;
    }
    ++v11;
    --v12;
  }
  while ( v12 );
  v13 = -1073741811;
  if ( v12 )
  {
    v13 = 0;
    v14.Buffer = (wchar_t *)&unk_1400FD9E8;
    v14.Length = 2 * (0x7FFF - v12);
    v14.MaximumLength = v14.Length + 2;
  }
  if ( v13 >= 0 )
  {
    v4 = Rtl::KString::Initialize(&v14);
  }
  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(a3, v4);
  if ( *a3 )
  {
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return 0LL;
  }
  else
  {
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return 3221225626LL;
  }
}
