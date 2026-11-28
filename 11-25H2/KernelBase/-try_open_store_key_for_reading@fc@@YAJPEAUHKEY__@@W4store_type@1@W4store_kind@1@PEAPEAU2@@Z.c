/*
 * XREFs of ?try_open_store_key_for_reading@fc@@YAJPEAUHKEY__@@W4store_type@1@W4store_kind@1@PEAPEAU2@@Z @ 0x1801800D0
 * Callers:
 *     ?load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017D690 (-load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180085908 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?get_keypath_for_store@fc@@YAXW4store_type@1@W4store_kind@1@_KPEAG@Z @ 0x18017D568 (-get_keypath_for_store@fc@@YAXW4store_type@1@W4store_kind@1@_KPEAG@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall fc::try_open_store_key_for_reading(HKEY a1, __int64 a2, wchar_t *a3, HANDLE *a4)
{
  LSTATUS v6; // eax
  HANDLE v8; // [rsp+30h] [rbp-228h] BYREF
  WCHAR SourceString[256]; // [rsp+40h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  *a4 = 0LL;
  fc::get_keypath_for_store((__int64)a1, (int)a3, a3, SourceString);
  v8 = 0LL;
  v6 = RegOpenKeyExInternalW(a1, SourceString, 0, 0x20019u, &v8, 0LL);
  if ( v6 != 2 )
  {
    if ( v6 < 0 )
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x123,
               (int)"FC\\fc_utilities.h",
               (const char *)(unsigned int)v6);
    *a4 = v8;
  }
  return 0LL;
}
