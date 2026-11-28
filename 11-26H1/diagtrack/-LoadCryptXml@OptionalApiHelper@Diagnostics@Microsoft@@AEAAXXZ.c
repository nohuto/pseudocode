/*
 * XREFs of ?LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017A860
 * Callers:
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x180179E00 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@W4byte@gsl@@V-$.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1802549F0 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

void __fastcall Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml(HMODULE *this)
{
  HMODULE *v2; // rdi
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  HMODULE v5; // rcx
  FARPROC v6; // rax
  HMODULE v7; // rcx
  FARPROC v8; // rax
  HMODULE v9; // rcx
  FARPROC v10; // rax
  HMODULE v11; // rcx
  FARPROC v12; // rax
  HMODULE v13; // rcx
  FARPROC v14; // rax
  HMODULE v15; // rcx
  _Mtx_t v16; // [rsp+20h] [rbp-18h] BYREF
  char v17; // [rsp+28h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v16, (__int64)(this + 31));
  if ( !*((_BYTE *)this + 3) )
  {
    v2 = this + 54;
    Library = LoadLibraryExW(L"cryptxml.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      this + 54,
      Library);
    if ( this[54] )
    {
      ProcAddress = GetProcAddress(this[54], "CryptXmlClose");
      v5 = *v2;
      this[58] = (HMODULE)ProcAddress;
      v6 = GetProcAddress(v5, "CryptXmlOpenToDecode");
      v7 = *v2;
      this[59] = (HMODULE)v6;
      v8 = GetProcAddress(v7, "CryptXmlGetDocContext");
      v9 = *v2;
      this[60] = (HMODULE)v8;
      v10 = GetProcAddress(v9, "CryptXmlVerifySignature");
      v11 = *v2;
      this[61] = (HMODULE)v10;
      v12 = GetProcAddress(v11, "CryptXmlGetSignature");
      v13 = *v2;
      this[62] = (HMODULE)v12;
      v14 = GetProcAddress(v13, "CryptXmlGetReference");
      v15 = *v2;
      this[63] = (HMODULE)v14;
      this[64] = (HMODULE)GetProcAddress(v15, "CryptXmlGetStatus");
    }
    *((_BYTE *)this + 3) = 1;
  }
  if ( v17 )
    _Mtx_unlock(v16);
}
