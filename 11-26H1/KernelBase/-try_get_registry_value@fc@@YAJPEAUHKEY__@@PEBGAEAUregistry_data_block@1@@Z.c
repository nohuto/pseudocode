/*
 * XREFs of ?try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z @ 0x1801802A8
 * Callers:
 *     ?get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z @ 0x18017E0BC (-get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A1388 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x180121E78 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ?read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z @ 0x18017F340 (-read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z.c)
 */

__int64 __fastcall fc::try_get_registry_value(
        HKEY hKey,
        const WCHAR *lpValueName,
        unsigned __int8 *a3,
        struct fc::registry_data_block *a4)
{
  LSTATUS v7; // eax
  BYTE *lpData; // rdi
  unsigned int v10; // ebx
  LSTATUS v11; // eax
  struct fc::registry_data_block *v12; // r9
  int storage_value; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF

  fc::vector_nothrow<fc::change_sequence>::clear((__int64)(a3 + 8));
  cbData = 0;
  v7 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, 0LL, &cbData);
  if ( v7 == 2 )
    return 0LL;
  if ( v7 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x181,
             (int)"FC\\fc_utilities.h",
             (const char *)(unsigned int)v7);
  lpData = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, cbData);
  if ( lpData )
  {
    v11 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    if ( v11 != 2 )
    {
      if ( v11 < 0 )
      {
        v10 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x18C,
                (int)"FC\\fc_utilities.h",
                (const char *)(unsigned int)v11);
LABEL_13:
        FreeEnvironmentStringsW((LPWCH)lpData);
        return v10;
      }
      storage_value = fc::read_storage_value((fc *)cbData, (size_t *)lpData, a3, v12);
      v10 = storage_value;
      if ( storage_value < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18F,
          (int)"FC\\fc_utilities.h",
          (const char *)(unsigned int)storage_value);
        goto LABEL_13;
      }
    }
    v10 = 0;
    goto LABEL_13;
  }
  v10 = -2147024882;
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x185, (int)"FC\\fc_utilities.h", (const char *)0x8007000ELL);
  return v10;
}
