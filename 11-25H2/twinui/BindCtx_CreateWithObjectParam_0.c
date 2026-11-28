/*
 * XREFs of BindCtx_CreateWithObjectParam_0 @ 0x18029E0A0
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x18029DE70 (-AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFi.c)
 *     ?v_OnCompleted@CCurrentLocationRequest@@EEAAJXZ @ 0x1802A0FF0 (-v_OnCompleted@CCurrentLocationRequest@@EEAAJXZ.c)
 *     ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ @ 0x1802A4260 (-v_OnCompleted@CTargetFileRequest@@EEAAJXZ.c)
 *     ?v_OnCompleted@CFileUpdateRequest@@EEAAJXZ @ 0x1802A74D0 (-v_OnCompleted@CFileUpdateRequest@@EEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180281F64 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x1802826E4 (--0CDummyUnknown@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_0(__int64 a1, CDummyUnknown *a2, _QWORD *a3)
{
  HRESULT v5; // edi
  LPBC v6; // rdi
  CDummyUnknown *v7; // rax
  LPBC v8; // rcx
  LPBC v10; // [rsp+30h] [rbp+8h] BYREF
  CDummyUnknown *v11; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  v5 = CreateBindCtx(0, &v10);
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v6 = v10;
    if ( a2
      || (v7 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow), (v11 = v7) != 0LL)
      && (v11 = CDummyUnknown::CDummyUnknown(v7), (a2 = v11) != 0LL) )
    {
      v5 = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, CDummyUnknown *))v6->RegisterObjectParam)(
             v6,
             L"ParseWithStorageItem",
             a2);
      SafeRelease<CDummyUnknown>(&v11);
      if ( v5 >= 0 )
      {
        v8 = v10;
        *a3 = v10;
        ((void (__fastcall *)(LPBC))v8->AddRef)(v8);
      }
    }
    else
    {
      v5 = -2147024882;
    }
    ((void (__fastcall *)(LPBC))v10->Release)(v10);
  }
  return (unsigned int)v5;
}
