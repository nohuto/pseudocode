/*
 * XREFs of ?InternalResumeRT@CFrameTask@@UEAAJXZ
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ
 * Callees:
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFrameTask::InternalResumeRT(CFrameTask *this, __int64 a2, __int64 a3)
{
  CGetPropertiesWorkItem *v4; // rcx
  __int64 (__fastcall *v5)(CGetPropertiesWorkItem *, __int64, __int64); // rax
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  IStream *v9; // rcx
  HRESULT InterfaceAndReleaseStream; // eax
  LPVOID ppv; // [rsp+30h] [rbp+8h] BYREF
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  v4 = (CGetPropertiesWorkItem *)*((_QWORD *)this + 9);
  v5 = *(__int64 (__fastcall **)(CGetPropertiesWorkItem *, __int64, __int64))(*(_QWORD *)v4 + 24LL);
  if ( v5 == CGetPropertiesWorkItem::DoWork )
  {
    v6 = CGetPropertiesWorkItem::DoWork(v4, (__int64)CGetPropertiesWorkItem::DoWork, a3);
  }
  else if ( (char *)v5 == (char *)CReadingPaneUpdateWorkItem::DoWork )
  {
    v6 = CReadingPaneUpdateWorkItem::DoWork(v4);
  }
  else if ( (char *)v5 == (char *)CPreviewThumbnailDevirtualizeSelectionWorkItem::DoWork )
  {
    v6 = CPreviewThumbnailDevirtualizeSelectionWorkItem::DoWork(v4);
  }
  else
  {
    v6 = v5(v4, (__int64)CPreviewThumbnailDevirtualizeSelectionWorkItem::DoWork, a3);
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9), v6 >= 0);
  if ( v7 < 0 )
  {
    return (unsigned int)v7;
  }
  v8 = *((_QWORD *)this + 10);
  if ( !v8 )
  {
    return (unsigned int)-2147467259;
  }
  v13 = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v13, v8);
  ppv = 0LL;
  if ( *(_DWORD *)(v13 + 24) != 2 )
  {
    v9 = *(IStream **)(v13 + 16);
    *(_QWORD *)(v13 + 16) = 0LL;
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v9, &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff, &ppv);
LABEL_7:
    v7 = InterfaceAndReleaseStream;
    goto LABEL_8;
  }
  if ( *(_QWORD *)(v13 + 32) )
  {
    InterfaceAndReleaseStream = Microsoft::WRL::AgileRef::CopyTo(
                                  (Microsoft::WRL::AgileRef *)(v13 + 32),
                                  &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                                  (struct IUnknown **)&ppv);
    goto LABEL_7;
  }
  v7 = -2147024809;
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
