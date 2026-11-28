/*
 * XREFs of ?try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z @ 0x18017FF6C
 * Callers:
 *     ?get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z @ 0x18017D428 (-get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z.c)
 * Callees:
 *     RegQueryValueExW @ 0x18004D790 (RegQueryValueExW.c)
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180085908 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB9C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ?read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z @ 0x18017EC58 (-read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z.c)
 */

__int64 __fastcall fc::try_get_registry_value(
        HKEY hKey,
        const WCHAR *lpValueName,
        unsigned __int8 *a3,
        struct fc::registry_data_block *a4)
{
  LSTATUS v7; // eax
  BYTE *lpData; // rbx
  LSTATUS v10; // eax
  struct fc::registry_data_block *v11; // r9
  unsigned int v12; // edi
  int storage_value; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF

  tip2::vector_nothrow<unsigned int>::clear((__int64)(a3 + 8));
  cbData = 0;
  v7 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, 0LL, &cbData);
  if ( v7 != 2 )
  {
    if ( v7 < 0 )
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x181,
               (int)"FC\\fc_utilities.h",
               (const char *)(unsigned int)v7);
    lpData = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, cbData);
    if ( !lpData )
    {
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0x185, (int)"FC\\fc_utilities.h", (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    v10 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    if ( v10 != 2 )
    {
      if ( v10 < 0 )
      {
        v12 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x18C,
                (int)"FC\\fc_utilities.h",
                (const char *)(unsigned int)v10);
LABEL_11:
        FreeEnvironmentStringsW((LPWCH)lpData);
        return v12;
      }
      storage_value = fc::read_storage_value((fc *)cbData, (__int64)lpData, a3, v11);
      v12 = storage_value;
      if ( storage_value < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18F,
          (int)"FC\\fc_utilities.h",
          (const char *)(unsigned int)storage_value);
        goto LABEL_11;
      }
    }
    FreeEnvironmentStringsW((LPWCH)lpData);
  }
  return 0LL;
}
