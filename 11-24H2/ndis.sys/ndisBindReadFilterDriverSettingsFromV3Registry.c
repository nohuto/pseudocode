/*
 * XREFs of ndisBindReadFilterDriverSettingsFromV3Registry
 * Callers:
 *     ndisBindReadFilterDriverFromV3Registry
 * Callees:
 *     ?ReadBoolean@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_N@Z
 *     ?ReadString@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 */

bool __fastcall ndisBindReadFilterDriverSettingsFromV3Registry(__int64 a1, void **a2)
{
  const struct _NETSETUPPROPKEY *v2; // rbx
  int v5; // eax
  bool v6; // [rsp+30h] [rbp+8h] BYREF
  void **v7; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)(a1 + 40) = 0;
  v2 = (const struct _NETSETUPPROPKEY *)&unk_140102BC0;
  v7 = a2;
  while ( v2 != (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_ProtocolDriver_NoStartAtBootHint )
  {
    v6 = 0;
    if ( (unsigned int)NetSetupPropertyBag::ReadBoolean(&v7, v2, &v6) )
    {
      return 0;
    }
    if ( v6 )
    {
      *(_DWORD *)(a1 + 40) |= *((_DWORD *)v2 + 5);
    }
    v2 = (const struct _NETSETUPPROPKEY *)((char *)v2 + 24);
  }
  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)(a1 + 48), 0LL);
  v5 = NetSetupPropertyBag::ReadString(
         &v7,
         (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_FilterDriver_Class,
         (void **)(a1 + 48));
  return !v5 || v5 == -1073741772;
}
