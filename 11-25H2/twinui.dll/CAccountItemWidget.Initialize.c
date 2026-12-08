/*
 * XREFs of ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z
 * Callers:
 *     ?CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PEAPEAVCSettingsWidget@@@Z
 *     ?CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSettingsWidget@@@Z
 *     ?CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3PEAPEAVCSettingsWidget@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 */

__int64 __fastcall CAccountItemWidget::Initialize(
        __int64 a1,
        struct AppInfo *a2,
        CIconCache *a3,
        int a4,
        int a5,
        const unsigned __int16 *a6,
        unsigned __int16 *a7,
        __int64 a8,
        int a9,
        int a10)
{
  const wchar_t *v14; // r8
  __int64 v15; // r14
  signed int v16; // ebx
  _DWORD *v17; // rax
  HSTRING_HEADER v19; // [rsp+60h] [rbp-38h] BYREF

  memset(&v19, 0, sizeof(v19));
  if ( a4 )
  {
    v14 = L"eApplicationAccountButton";
    if ( a4 != 1 )
    {
      v14 = L"eApplicationCredentialButton";
    }
  }
  else
  {
    v14 = L"eApplicationAccountProviderButton";
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    &v19,
    L"%s%u",
    v14,
    (unsigned int)(a5 + 1));
  v15 = *((_QWORD *)a2 + 3);
  v16 = CAccountWidget::Initialize(a1, a3, a5, a2, a4, (__int64)v19.Reserved.Reserved1, a6, a7, a8, a9, a10);
  if ( v16 >= 0 )
  {
    v17 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v17 )
    {
      *(_QWORD *)v17 = &ICommandInvoker::`vftable';
      *(_QWORD *)v17 = off_1803F9EA8;
      v17[2] = 1;
      *((_QWORD *)v17 + 2) = v15;
      v17[6] = a5;
      v17[7] = a4;
    }
    Microsoft::WRL::ComPtr<ICommandInvoker>::Attach((ICommandInvoker **)(a1 + 128), (ICommandInvoker *)v17);
    v16 = *(_QWORD *)(a1 + 128) == 0LL ? 0x8007000E : 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  return (unsigned int)v16;
}
