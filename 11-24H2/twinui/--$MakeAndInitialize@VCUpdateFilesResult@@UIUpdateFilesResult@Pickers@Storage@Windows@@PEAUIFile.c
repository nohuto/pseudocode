/*
 * XREFs of ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QEAPEAUIFileUpdateResult@@$$QEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802B3400
 * Callers:
 *     ?GetAt@CUpdateFilesResultArray@@UEAAJIPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@@Z @ 0x1802B5DC0 (-GetAt@CUpdateFilesResultArray@@UEAAJIPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@@Z.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Actions@ApplicationModel@Windows@@UIHostedActionHandler@567@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801277B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Ac.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIUpdateFilesResult@Pickers@Storage@Windows@@U?$CloakedIid@UIUpdateFilesResultInternal@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIUpdateFilesResult@Pickers@Storage@Windows@@U?$CloakedIid@UIUpdateFilesResultInternal@@@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1802B2B20 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIUpdateFilesResu.c)
 *     ??0CUpdateFilesResult@@QEAA@XZ @ 0x1802B3D2C (--0CUpdateFilesResult@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CUpdateFilesResult@@QEAAJPEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802B7CC0 (-RuntimeClassInitialize@CUpdateFilesResult@@QEAAJPEAUIFileUpdateResult@@PEAUIStreamedFileDataReq.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUpdateFilesResult,Windows::Storage::Pickers::IUpdateFilesResult,IFileUpdateResult *,IStreamedFileDataRequestedCallback *>(
        _QWORD *a1,
        struct IFileUpdateResult **a2,
        struct IStreamedFileDataRequestedCallback **a3)
{
  void *v6; // rax
  int v7; // edi
  CUpdateFilesResult *v8; // rbx
  void *v10; // [rsp+50h] [rbp+8h] BYREF
  CUpdateFilesResult *v11; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v6 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  v11 = (CUpdateFilesResult *)v6;
  if ( v6 )
  {
    v8 = CUpdateFilesResult::CUpdateFilesResult((CUpdateFilesResult *)v6);
    v11 = v8;
    v10 = 0LL;
    v7 = CUpdateFilesResult::RuntimeClassInitialize(v8, *a2, *a3);
    if ( v7 >= 0 )
      v7 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>>>(
             (__int64)v8 + 16,
             &GUID_e2772e7a_f05c_4bc8_8bd0_30f887a686f9,
             a1);
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::Release((__int64)v8 + 16);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
  return (unsigned int)v7;
}
