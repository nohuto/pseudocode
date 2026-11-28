/*
 * XREFs of ?LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x180063038
 * Callers:
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x180062608 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@W4byte@gsl@@V-$.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18020136C (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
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

  std::_Mutex_base::lock((std::_Mutex_base *)(this + 13));
  if ( !*((_BYTE *)this + 3) )
  {
    v2 = this + 24;
    Library = LoadLibraryExW(L"cryptxml.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      this + 24,
      Library);
    if ( this[24] )
    {
      ProcAddress = GetProcAddress(this[24], "CryptXmlClose");
      v5 = *v2;
      this[28] = (HMODULE)ProcAddress;
      v6 = GetProcAddress(v5, "CryptXmlOpenToDecode");
      v7 = *v2;
      this[29] = (HMODULE)v6;
      v8 = GetProcAddress(v7, "CryptXmlGetDocContext");
      v9 = *v2;
      this[30] = (HMODULE)v8;
      v10 = GetProcAddress(v9, "CryptXmlVerifySignature");
      v11 = *v2;
      this[31] = (HMODULE)v10;
      v12 = GetProcAddress(v11, "CryptXmlGetSignature");
      v13 = *v2;
      this[32] = (HMODULE)v12;
      v14 = GetProcAddress(v13, "CryptXmlGetReference");
      v15 = *v2;
      this[33] = (HMODULE)v14;
      this[34] = (HMODULE)GetProcAddress(v15, "CryptXmlGetStatus");
    }
    *((_BYTE *)this + 3) = 1;
  }
  _Mtx_unlock((_Mtx_t)(this + 13));
}
