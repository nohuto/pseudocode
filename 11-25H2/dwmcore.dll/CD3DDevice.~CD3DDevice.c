/*
 * XREFs of ??1CD3DDevice@@MEAA@XZ
 * Callers:
 *     ??_GCD3DDevice@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@@0@@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@0@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1?$unique_ptr@V?$CAsyncTask@UD3D12Resources@CD3DDevice@@@@U?$default_delete@V?$CAsyncTask@UD3D12Resources@CD3DDevice@@@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCSurfaceShaderComposer@@U?$default_delete@VCSurfaceShaderComposer@@@std@@@std@@QEAA@XZ
 *     ??1?$vector_facade@VCDelayUnpin@CD3DDevice@@V?$buffer_impl@VCDelayUnpin@CD3DDevice@@$06$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1CD2DContext@@UEAA@XZ
 *     ??1CD3DResourceLeakChecker@@IEAA@XZ
 *     ??1CKMAdapterHandle@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?CleanupDelayUnpin@CD3DDevice@@AEAAXXZ
 *     ?DestroyAllResources@CD3DDevice@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0x_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

void __fastcall CD3DDevice::~CD3DDevice(CD3DDevice *this)
{
  char *v2; // rcx
  __int64 *v3; // r14
  __int64 v4; // rcx
  __int64 *v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 *v9; // rbp
  __int64 v10; // rdi
  __int64 *v11; // rbp
  __int64 *v12; // rdi
  void *v13; // rcx
  __int64 **v14; // rcx
  CAtlasTexture **v15; // rcx
  int i; // edi
  __int64 v17; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = &CD3DDevice::`vftable'{for `CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>'};
  *((_QWORD *)this + 2) = &CD3DDevice::`vftable'{for `CD2DContext'};
  CD3DDevice::CleanupDelayUnpin(this);
  CD3DDevice::DestroyAllResources((_SLIST_HEADER *)this);
  v2 = (char *)*((_QWORD *)this + 121);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 121) = 0LL;
  }
  v3 = (__int64 *)((char *)this + 560);
  v4 = *((_QWORD *)this + 70);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 888LL))(v4);
    v17 = *v3;
    *v3 = 0LL;
    if ( *((_QWORD *)this + 57) )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
    *((_QWORD *)this + 57) = v17;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0x_EventWriteTransfer(v4, &EVTDESC_HWDEVICE_DESTROY, (__int64)this);
  }
  v5 = (__int64 *)((char *)this + 2448);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 306);
  v6 = 4LL;
  v7 = 4LL;
  do
  {
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(--v5);
    --v7;
  }
  while ( v7 );
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 301);
  v8 = 48LL;
  v9 = (__int64 *)((char *)this + 2408);
  do
  {
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(--v9);
    --v8;
  }
  while ( v8 );
  v10 = 24LL;
  v11 = (__int64 *)((char *)this + 2024);
  do
  {
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(--v11);
    --v10;
  }
  while ( v10 );
  v12 = (__int64 *)((char *)this + 1832);
  do
  {
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(--v12);
    --v6;
  }
  while ( v6 );
  std::unique_ptr<CSurfaceShaderComposer>::~unique_ptr<CSurfaceShaderComposer>((CSurfaceShaderComposer **)this + 224);
  if ( *((_QWORD *)this + 221) )
  {
    for ( i = 0; i < *((_DWORD *)this + 446); ++i )
    {
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)(*((_QWORD *)this + 222) + 8LL * i));
    }
    operator delete(*((void **)this + 221));
    *((_QWORD *)this + 221) = 0LL;
  }
  v13 = (void *)*((_QWORD *)this + 222);
  if ( v13 )
  {
    operator delete(v13);
    *((_QWORD *)this + 222) = 0LL;
  }
  *((_DWORD *)this + 446) = 0;
  v14 = (__int64 **)*((_QWORD *)this + 211);
  if ( v14 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<CCheckMPOCache>>>(v14, *((__int64 ***)this + 212));
    std::_Deallocate<16,0>(
      *((_QWORD **)this + 211),
      (*((_QWORD *)this + 213) - *((_QWORD *)this + 211)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 211) = 0LL;
    *((_QWORD *)this + 212) = 0LL;
    *((_QWORD *)this + 213) = 0LL;
  }
  detail::vector_facade<CD3DDevice::CDelayUnpin,detail::buffer_impl<CD3DDevice::CDelayUnpin,7,1,detail::liberal_expansion_policy>>::~vector_facade<CD3DDevice::CDelayUnpin,detail::buffer_impl<CD3DDevice::CDelayUnpin,7,1,detail::liberal_expansion_policy>>((__int64 *)this + 152);
  *((_QWORD *)this + 140) = &CD3DResourceManager::`vftable';
  std::unique_ptr<CAsyncTask<CD3DDevice::D3D12Resources>>::~unique_ptr<CAsyncTask<CD3DDevice::D3D12Resources>>((void **)this + 133);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 130);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 129);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 128);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 127);
  CKMAdapterHandle::~CKMAdapterHandle((CD3DDevice *)((char *)this + 632));
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 76);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 75);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 74);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 73);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 72);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 71);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 70);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 69);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 68);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 67);
  v15 = (CAtlasTexture **)*((_QWORD *)this + 64);
  if ( v15 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<CAtlasTexture>>>(v15, *((CAtlasTexture ***)this + 65));
    std::_Deallocate<16,0>(
      *((_QWORD **)this + 64),
      (*((_QWORD *)this + 66) - *((_QWORD *)this + 64)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 64) = 0LL;
    *((_QWORD *)this + 65) = 0LL;
    *((_QWORD *)this + 66) = 0LL;
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 464);
  CD2DContext::~CD2DContext((CD3DDevice *)((char *)this + 16));
  CD3DResourceLeakChecker::~CD3DResourceLeakChecker((CD3DDevice *)((char *)this + 456));
}
