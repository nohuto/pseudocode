/*
 * XREFs of ??_GIConfigurationDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802CC6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IConfigurationDef *__fastcall Microsoft::Diagnostics::IConfigurationDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::IConfigurationDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IConfigurationDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 16);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
