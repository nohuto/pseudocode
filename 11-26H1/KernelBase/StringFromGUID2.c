/*
 * XREFs of StringFromGUID2 @ 0x1800A56D4
 * Callers:
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x18003EC7C (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800A55A8 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA-AV-$uniqu.c)
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x1801097A0 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 * Callees:
 *     ?IsValidPtrOut@@YAHPEAX_K@Z @ 0x1800A572C (-IsValidPtrOut@@YAHPEAX_K@Z.c)
 *     ?wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z @ 0x1800A5748 (-wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z.c)
 */

int __stdcall StringFromGUID2(const GUID *const rguid, LPOLESTR lpsz, int cchMax)
{
  int v3; // r9d
  int v4; // r8d
  _WORD *v5; // r10
  const struct _GUID *v6; // r11
  __int64 v7; // r10

  v3 = 0;
  if ( rguid && (unsigned int)IsValidPtrOut(lpsz, cchMax) && v4 >= 39 )
  {
    *v5 = 123;
    wStringFromUUID(v6, v5 + 1);
    v3 = 39;
    *(_DWORD *)(v7 + 74) = 125;
  }
  return v3;
}
