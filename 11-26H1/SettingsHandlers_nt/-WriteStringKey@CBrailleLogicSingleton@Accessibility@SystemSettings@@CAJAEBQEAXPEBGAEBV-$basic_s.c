/*
 * XREFs of ?WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180045AC8
 * Callers:
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180032624 (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

LSTATUS __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  const void *v3; // rax
  __int64 v4; // r8
  HUSKEY *v5; // r10
  LPCWSTR v6; // rdx
  LSTATUS result; // eax

  v3 = (const void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a3);
  result = SHRegWriteUSValueW(*v5, v6, 1u, v3, 2 * *(_DWORD *)(v4 + 16) + 2, 2u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
