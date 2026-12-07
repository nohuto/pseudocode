/*
 * XREFs of ?Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?GetContentLabel@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetDefaultHandler@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetHandlerList@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?SetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayContentHandler::Initialize(
        SystemSettings::DataModel::CAutoplayContentHandler *this)
{
  HRESULT Instance; // edx
  LPVOID *ppv; // rdi

  Instance = 0;
  if ( !*((_BYTE *)this + 216) )
  {
    ppv = (LPVOID *)((char *)this + 208);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
    Instance = CoCreateInstance(&CLSID_AutoplayContentHandler, 0LL, 3u, &GUID_aa821a41_fd5b_4051_9abb_37abcf157d09, ppv);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const WCHAR *))(*(_QWORD *)*ppv + 24LL))(
                   *ppv,
                   *(unsigned int *)(*((_QWORD *)this + 11) + 24LL),
                   &LocaleName);
    }
    *((_BYTE *)this + 216) = Instance >= 0;
  }
  return (unsigned int)Instance;
}
