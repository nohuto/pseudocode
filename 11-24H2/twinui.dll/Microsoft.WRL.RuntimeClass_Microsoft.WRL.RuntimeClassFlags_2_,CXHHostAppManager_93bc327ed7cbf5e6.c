/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@WRL@Microsoft@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CXHHostAppManagerBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CXHHostAppManagerBase,IOOBEExperienceNotification>::`scalar deleting destructor'(
        CXHHostAppManagerBase *a1,
        char a2)
{
  *((_DWORD *)a1 + 43) = -1073741823;
  CXHHostAppManagerBase::~CXHHostAppManagerBase(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0xB0);
  }
  return a1;
}
