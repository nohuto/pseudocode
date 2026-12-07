/*
 * XREFs of ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::_LoadOrInitExpandedState(CProperTreeHost *this)
{
  void **ppv; // r14
  int Instance; // edi
  HRESULT v4; // ebx
  PROPVARIANT propvar; // [rsp+30h] [rbp-30h] BYREF
  struct IStream *v7; // [rsp+48h] [rbp-18h] BYREF
  __int64 v8; // [rsp+50h] [rbp-10h] BYREF

  ppv = (void **)((char *)this + 496);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 62);
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               ppv);
  if ( Instance >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    if ( (int)OpenExpandedState(0, &v7) < 0 )
    {
      goto LABEL_6;
    }
    v8 = 0LL;
    Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(
                 (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))ppv,
                 &v8);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v8 + 40LL))(v8, v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( Instance < 0 )
    {
LABEL_6:
      Instance = 0;
      if ( (int)CProperTreeHost::_EnsureLibraries(this) >= 0 )
      {
        propvar.vt = 11;
        propvar.iVal = -1;
        v4 = SHSetTemporaryPropertyForItem(*((IShellItem **)this + 63), &propkey, &propvar);
        PropVariantClear(&propvar);
        if ( v4 >= 0 )
        {
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, *((_QWORD *)this + 63));
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  return (unsigned int)Instance;
}
