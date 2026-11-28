/*
 * XREFs of ?CacheKey@TipRegistryStorage@details@tip2@@AEAAX$$QEAVkey_cache@123@@Z @ 0x1800F2104
 * Callers:
 *     ?Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x1800871C8 (-Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z.c)
 *     ?ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x180087560 (-ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 *     ?ReadData@TipRegistryStorage@details@tip2@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800F1E44 (-ReadData@TipRegistryStorage@details@tip2@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 *     ??1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ @ 0x1800F20D4 (--1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F21A0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

void __fastcall tip2::details::TipRegistryStorage::CacheKey(__int64 a1, __int64 a2)
{
  _RTL_SRWLOCK *v4; // rbx

  v4 = (_RTL_SRWLOCK *)(a1 & -(__int64)(RtlTryAcquireSRWLockExclusive((PRTL_SRWLOCK)a1) != 0));
  if ( v4 )
  {
    *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 28) = *(_OWORD *)(a2 + 12);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator=(
      a1 + 16,
      a2);
    RtlReleaseSRWLockExclusive(v4);
  }
}
