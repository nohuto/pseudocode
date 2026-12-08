/*
 * XREFs of ndisIfOpenInterfaceRegistryKey
 * Callers:
 *     ?ndisCheckNetworkInterfaceDataMismatch@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisIfOpenInterfacePersistedStorage@@YAJAEBU_GUID@@AEAVKRegKey@@K@Z
 *     ?ndisIfReadInterfaceAddDeviceParameters@@YAJAEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAU_DEVICE_OBJECT@@@Z
 *     ?ndisIfWriteBackPersistedInterface@@YAJPEAU_NDIS_IF_BLOCK@@@Z
 *     ndisLWMBuildConfigurationKeyPath
 *     ndisMiniportQueryInterfaceProperty
 *     ndisWdfOpenConfigurationKey
 * Callees:
 *     ?netsetupBuildObjectPath@@YAXW4_NETSETUP_OBJECT_TYPE@@AEBU_GUID@@W4NetSetupStoreType@@W4NetSetupSubkeyType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     ?Open@KRegKey@@QEAAJKPEBU_UNICODE_STRING@@PEAX@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF__guid_Dd
 */

__int64 __fastcall ndisIfOpenInterfaceRegistryKey(int *a1, KRegKey *this, ACCESS_MASK a3, int a4)
{
  wchar_t *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  struct _UNICODE_STRING v13; // [rsp+40h] [rbp-248h] BYREF
  wchar_t v14[256]; // [rsp+50h] [rbp-238h] BYREF

  netsetupBuildObjectPath(2LL, (struct _GUID *)a1, 0, a4, v14);
  v8 = v14;
  v9 = 0x7FFFLL;
  v13 = 0LL;
  v10 = 0x7FFFLL;
  do
  {
    if ( !*v8 )
    {
      break;
    }
    ++v8;
    --v10;
  }
  while ( v10 );
  v11 = -1073741811;
  if ( v10 )
  {
    v11 = 0;
    v9 = 0x7FFF - v10;
    v13.Buffer = v14;
    v13.Length = 2 * (0x7FFF - v10);
    LOWORD(v9) = v13.Length + 2;
    v13.MaximumLength = v13.Length + 2;
  }
  if ( v11 >= 0 )
  {
    v11 = KRegKey::Open(this, a3, &v13, 0LL);
  }
  if ( v11 == -1073741772 )
  {
    if ( !*((_BYTE *)qword_140122100 + 96) )
    {
      goto LABEL_12;
    }
    netsetupBuildObjectPath(2LL, (struct _GUID *)a1, 1, a4, v14);
    v11 = KRegKey::Open(this, a3, v14, 0LL);
  }
  if ( v11 >= 0 )
  {
    return 0LL;
  }
LABEL_12:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_Dd(
      WPP_GLOBAL_Control->AutoLogContext,
      v9,
      0x16u,
      0x14u,
      (LPGUID)&WPP_84bd40d134543b4dc326a9a718d945dc_Traceguids,
      (__int64)a1,
      a4,
      v11,
      *(_QWORD *)&v13.Length,
      v13.Buffer);
  }
  return (unsigned int)v11;
}
