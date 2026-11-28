/*
 * XREFs of ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x18001BC00
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x18001BA40 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x18001A5E0 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x18001BD58 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18001BDE0 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x1800A6BE0 (-DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180222C9C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFrameTask::InternalResumeRT(CFrameTask *this)
{
  CGetPropertiesWorkItem *v2; // rcx
  __int64 (*v3)(void); // rax
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  IStream *v7; // rcx
  HRESULT InterfaceAndReleaseStream; // eax
  LPVOID ppv; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v2 = (CGetPropertiesWorkItem *)*((_QWORD *)this + 9);
  v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 24LL);
  if ( (char *)v3 == (char *)CGetPropertiesWorkItem::DoWork )
  {
    v4 = CGetPropertiesWorkItem::DoWork(v2);
  }
  else if ( (char *)v3 == (char *)CReadingPaneUpdateWorkItem::DoWork )
  {
    v4 = CReadingPaneUpdateWorkItem::DoWork(v2);
  }
  else if ( (char *)v3 == (char *)CPreviewThumbnailDevirtualizeSelectionWorkItem::DoWork )
  {
    v4 = CPreviewThumbnailDevirtualizeSelectionWorkItem::DoWork(v2);
  }
  else
  {
    v4 = v3();
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9), v4 >= 0);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v6 = *((_QWORD *)this + 10);
  if ( !v6 )
    return (unsigned int)-2147467259;
  v11 = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v11, v6);
  ppv = 0LL;
  if ( *(_DWORD *)(v11 + 24) != 2 )
  {
    v7 = *(IStream **)(v11 + 16);
    *(_QWORD *)(v11 + 16) = 0LL;
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v7, &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff, &ppv);
LABEL_7:
    v5 = InterfaceAndReleaseStream;
    goto LABEL_8;
  }
  if ( *(_QWORD *)(v11 + 32) )
  {
    InterfaceAndReleaseStream = Microsoft::WRL::AgileRef::CopyTo(
                                  (Microsoft::WRL::AgileRef *)(v11 + 32),
                                  &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                                  (struct IUnknown **)&ppv);
    goto LABEL_7;
  }
  v5 = -2147024809;
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
