/*
 * XREFs of ?GetAt@CUpdateFilesResultArray@@UEAAJIPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@@Z @ 0x1802B4E20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QEAPEAUIFileUpdateResult@@$$QEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802B2460 (--$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFile.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUpdateFilesResultArray::GetAt(
        CUpdateFilesResultArray *this,
        unsigned int a2,
        struct Windows::Storage::Pickers::IUpdateFilesResult **a3)
{
  __int64 v4; // rbp
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, GUID *, struct IFileUpdateResult **); // rbx
  int updated; // ebx
  struct IFileUpdateResult *v10; // [rsp+60h] [rbp+8h] BYREF
  struct IStreamedFileDataRequestedCallback *v11; // [rsp+70h] [rbp+18h] BYREF
  struct IFileUpdateResult *v12; // [rsp+78h] [rbp+20h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v10 = 0LL;
  v6 = *((_QWORD *)this + 5);
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IFileUpdateResult **))(*(_QWORD *)v6 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  updated = v7(v6, (unsigned int)v4, &GUID_908075ae_1b69_4112_8126_42aa8074cddc, &v10);
  if ( updated >= 0 )
  {
    v11 = *(struct IStreamedFileDataRequestedCallback **)(*((_QWORD *)this + 6) + 8 * v4);
    v12 = v10;
    updated = Microsoft::WRL::Details::MakeAndInitialize<CUpdateFilesResult,Windows::Storage::Pickers::IUpdateFilesResult,IFileUpdateResult *,IStreamedFileDataRequestedCallback *>(
                a3,
                &v12,
                &v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)updated;
}
