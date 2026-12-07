/*
 * XREFs of ?_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z
 * Callers:
 *     ?Destroy@CMultitaskingViewManager@@UEAAJXZ
 *     ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z
 * Callees:
 *     ??1_lambda_2982927e39568cdd3df99df702aa65a9_@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     memmove_0
 */

void __fastcall CMultitaskingViewManager::_DestroyMTVHost(CMultitaskingViewManager *this, unsigned __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r8

  v4 = 16 * a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(16 * a2 + *((_QWORD *)this + 37) + 8LL));
  if ( a2 < *((_QWORD *)this + 38) )
  {
    _lambda_2982927e39568cdd3df99df702aa65a9_::~_lambda_2982927e39568cdd3df99df702aa65a9_((_lambda_2982927e39568cdd3df99df702aa65a9_ *)(v4 + *((_QWORD *)this + 37)));
    v5 = *((_QWORD *)this + 38);
    if ( a2 != v5 - 1 )
    {
      memmove_0(
        (void *)(v4 + *((_QWORD *)this + 37)),
        (const void *)(v4 + *((_QWORD *)this + 37) + 16),
        16 * (v5 - a2) - 16);
    }
    --*((_QWORD *)this + 38);
  }
}
