/*
 * XREFs of ??1CD3DDevice@@MEAA@XZ
 * Callers:
 *     ??_GCD3DDevice@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@@0@@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@0@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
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
  void *v2; // rcx
  __int64 *v3; // r14
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 *v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // rdi
  __int64 *v10; // rbp
  __int64 v11; // rdi
  __int64 *v12; // rbp
  __int64 *v13; // rdi
  int i; // edi
  void *v15; // rcx
  __int64 **v16; // rcx
  CAtlasTexture **v17; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = &CD3DDevice::`vftable'{for `CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>'};
  *((_QWORD *)this + 2) = &CD3DDevice::`vftable'{for `CD2DContext'};
  CD3DDevice::CleanupDelayUnpin(this);
  CD3DDevice::DestroyAllResources((_SLIST_HEADER *)this);
  v2 = (void *)*((_QWORD *)this + 122);
  if ( v2 != (void *)-1LL && v2 )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 122) = 0LL;
  }
  v3 = (__int64 *)((char *)this + 552);
  v4 = *((_QWORD *)this + 69);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 888LL))(v4);
    v5 = *v3;
    *v3 = 0LL;
    if ( *((_QWORD *)this + 56) )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
    *((_QWORD *)this + 56) = v5;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0x_EventWriteTransfer(v4, &EVTDESC_HWDEVICE_DESTROY, (__int64)this);
  }
  v6 = (__int64 *)((char *)this + 2464);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 308);
  v7 = 4LL;
  v8 = 4LL;
  do
  {
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(--v6);
    --v8;
  }
  while ( v8 );
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 303);
  v9 = 48LL;
  v10 = (__int64 *)((char *)this + 2424);
  do
  {
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(--v10);
    --v9;
  }
  while ( v9 );
  v11 = 24LL;
  v12 = (__int64 *)((char *)this + 2040);
  do
  {
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(--v12);
    --v11;
  }
  while ( v11 );
  v13 = (__int64 *)((char *)this + 1848);
  do
  {
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(--v13);
    --v7;
  }
  while ( v7 );
  std::unique_ptr<CSurfaceShaderComposer>::~unique_ptr<CSurfaceShaderComposer>((CSurfaceShaderComposer **)this + 226);
  if ( *((_QWORD *)this + 223) )
  {
    for ( i = 0; i < *((_DWORD *)this + 450); ++i )
    {
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)(*((_QWORD *)this + 224) + 8LL * i));
    }
    operator delete(*((void **)this + 223));
    *((_QWORD *)this + 223) = 0LL;
  }
  v15 = (void *)*((_QWORD *)this + 224);
  if ( v15 )
  {
    operator delete(v15);
    *((_QWORD *)this + 224) = 0LL;
  }
  *((_DWORD *)this + 450) = 0;
  v16 = (__int64 **)*((_QWORD *)this + 213);
  if ( v16 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<CCheckMPOCache>>>(v16, *((__int64 ***)this + 214));
    std::_Deallocate<16>(
      *((void **)this + 213),
      (*((_QWORD *)this + 215) - *((_QWORD *)this + 213)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 213) = 0LL;
    *((_QWORD *)this + 214) = 0LL;
    *((_QWORD *)this + 215) = 0LL;
  }
  detail::vector_facade<CD3DDevice::CDelayUnpin,detail::buffer_impl<CD3DDevice::CDelayUnpin,7,1,detail::liberal_expansion_policy>>::~vector_facade<CD3DDevice::CDelayUnpin,detail::buffer_impl<CD3DDevice::CDelayUnpin,7,1,detail::liberal_expansion_policy>>((__int64 *)this + 154);
  *((_QWORD *)this + 142) = &CD3DResourceManager::`vftable';
  std::unique_ptr<CAsyncTask<CD3DDevice::D3D12Resources>>::~unique_ptr<CAsyncTask<CD3DDevice::D3D12Resources>>((void **)this + 134);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 131);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 130);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 129);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 128);
  CKMAdapterHandle::~CKMAdapterHandle((CD3DDevice *)((char *)this + 640));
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
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 66);
  v17 = (CAtlasTexture **)*((_QWORD *)this + 63);
  if ( v17 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<CAtlasTexture>>>(v17, *((CAtlasTexture ***)this + 64));
    std::_Deallocate<16>(
      *((void **)this + 63),
      (*((_QWORD *)this + 65) - *((_QWORD *)this + 63)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 63) = 0LL;
    *((_QWORD *)this + 64) = 0LL;
    *((_QWORD *)this + 65) = 0LL;
  }
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 456);
  CD2DContext::~CD2DContext((CD3DDevice *)((char *)this + 16));
  CD3DResourceLeakChecker::~CD3DResourceLeakChecker((CD3DDevice *)((char *)this + 448));
}
