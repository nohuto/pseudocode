/*
 * XREFs of ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1801EEB74
 * Callers:
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018CBA0 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800162B8 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Eos@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAX_K@Z @ 0x180027DD0 (-_Eos@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x180081028 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800E938C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x1801406A8 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DecodeStringFromBase64AndWriteBytesToRegistry(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3)
{
  __int64 v5; // rbx
  const WCHAR *v6; // rdi
  const char *v8; // r9
  __int64 result; // rax
  BYTE *v10; // rax
  const char *v11; // r9
  unsigned int LastError; // ebx
  const char *v13; // r9
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  DWORD pcbBinary[4]; // [rsp+40h] [rbp-98h] BYREF
  int v18[4]; // [rsp+50h] [rbp-88h] BYREF
  int v19[4]; // [rsp+60h] [rbp-78h] BYREF
  int v20[4]; // [rsp+70h] [rbp-68h] BYREF
  _BYTE v21[16]; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v22[2]; // [rsp+90h] [rbp-48h] BYREF
  unsigned __int64 v23; // [rsp+A0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  pcbBinary[0] = 0;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(const WCHAR **)a1;
  if ( !CryptStringToBinaryW(*(LPCWSTR *)a1, v5, 1u, 0LL, pcbBinary, 0LL, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x74A,
             (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
             v8);
  try
  {
    std::string::string((__int64)v22, pcbBinary[0] + 1, 0);
    v10 = (BYTE *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v22);
    if ( CryptStringToBinaryW(v6, v5, 1u, v10, pcbBinary, 0LL, 0LL) )
    {
      if ( pcbBinary[0] > v23 )
        std::string::append(v22, pcbBinary[0] - v23, 0);
      else
        std::string::_Eos(v22, pcbBinary[0]);
      *(_OWORD *)v18 = *(_OWORD *)gslp::container_to_bytes<std::string>((__int64)v21, (__int64)v22);
      *(_OWORD *)v19 = *a3;
      *(_OWORD *)v20 = *a2;
      v15 = Microsoft::Diagnostics::Utils::Registry::SetBinary(v14, (__int128 *)v20, (__int64)v19, (__int64 *)v18, 0);
      v16 = v15;
      if ( v15 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x759,
          (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)(unsigned int)v15);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v22);
      result = v16;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x755,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
                    v11);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v22);
      result = LastError;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x75B,
                           (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
                           v13);
  }
  return result;
}
