/*
 * XREFs of ?LoadNetApi32@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802278E4
 * Callers:
 *     ?IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802278BC (-IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x180201EFC (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

void __fastcall Microsoft::Diagnostics::OptionalApiHelper::LoadNetApi32(HMODULE *this)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  HMODULE v4; // rcx
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v5, (std::_Mutex_base *)(this + 9));
  if ( !*((_BYTE *)this + 2) )
  {
    Library = LoadLibraryExW(L"Netapi32.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      this + 23,
      Library);
    if ( this[23] )
    {
      ProcAddress = GetProcAddress(this[23], "NetGetAadJoinInformation");
      v4 = this[23];
      this[26] = (HMODULE)ProcAddress;
      this[27] = (HMODULE)GetProcAddress(v4, "NetFreeAadJoinInformation");
    }
    *((_BYTE *)this + 2) = 1;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
}
