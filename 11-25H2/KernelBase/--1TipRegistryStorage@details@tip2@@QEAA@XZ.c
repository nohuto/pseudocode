/*
 * XREFs of ??1TipRegistryStorage@details@tip2@@QEAA@XZ @ 0x1800F20AC
 * Callers:
 *     ??1?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@XZ @ 0x180171EBC (--1-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     ??1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ @ 0x1800F20D4 (--1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ.c)
 */

void __fastcall tip2::details::TipRegistryStorage::~TipRegistryStorage(tip2::details::TipRegistryStorage *this)
{
  tip2::details::TipRegistryStorage::key_cache::~key_cache((tip2::details::TipRegistryStorage *)((char *)this + 16));
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((char *)this + 8);
}
