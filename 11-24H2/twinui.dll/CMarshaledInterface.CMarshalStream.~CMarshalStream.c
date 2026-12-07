/*
 * XREFs of ??1CMarshalStream@CMarshaledInterface@@UEAA@XZ
 * Callers:
 *     ??_GCMarshalStream@CMarshaledInterface@@UEAAPEAXI@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMarshaledInterface::CMarshalStream::~CMarshalStream(CMarshaledInterface::CMarshalStream *this)
{
  LPSTREAM *v2; // rbx
  LPSTREAM v3; // rcx
  __int64 *v4; // rax
  IStream *v5; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CMarshaledInterface::CMarshalStream::`vftable';
  v2 = (LPSTREAM *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) )
  {
    if ( *((_DWORD *)this + 10) == GetCurrentThreadId() )
    {
      CoReleaseMarshalData(*v2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v2);
    }
    else
    {
      v6 = 0LL;
      v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v6);
      v5 = *v2;
      *v2 = 0LL;
      CoGetInterfaceAndReleaseStream(v5, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)v4);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v6);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  v3 = *v2;
  if ( *v2 )
  {
    *v2 = 0LL;
    ((void (__fastcall *)(LPSTREAM))v3->lpVtbl->Release)(v3);
  }
  *((_DWORD *)this + 3) = -1073741823;
}
