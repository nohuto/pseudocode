/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18039A470
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x18039A2FC (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 */

CXHHostAppManagerBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase>::`scalar deleting destructor'(
        CXHHostAppManagerBase *a1,
        char a2)
{
  *((_DWORD *)a1 + 41) = -1073741823;
  CXHHostAppManagerBase::~CXHHostAppManagerBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0xA8);
  return a1;
}
