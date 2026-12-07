/*
 * XREFs of ??1CImageDownloadTaskGroup@@EEAA@XZ
 * Callers:
 *     ??_GCImageDownloadTaskGroup@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall CImageDownloadTaskGroup::~CImageDownloadTaskGroup(CImageDownloadTaskGroup *this)
{
  void *v2; // rcx
  volatile int *v3; // rdx

  *(_QWORD *)this = &CImageDownloadTaskGroup::`vftable'{for `IImageDownloadCallback'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImageDownloadCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 19);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>((_QWORD *)this + 15);
  v2 = (void *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 10) = 0LL;
  }
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 7);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 4, v3);
}
