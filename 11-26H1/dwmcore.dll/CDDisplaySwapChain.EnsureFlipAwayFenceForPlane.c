/*
 * XREFs of ?EnsureFlipAwayFenceForPlane@CDDisplaySwapChain@@UEAAJIPEAUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEAI@2@V?$tuple@$$QEAV?$com_ptr_t@UID3D11Fence@@Uerr_returncode_policy@wil@@@wil@@$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@2@$$QEAV?$com_ptr_t@UIDisplayFence@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@2@@2@@?$_Hash@V?$_Umap_traits@IVCDDisplayFlipAwayFence@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIVCDDisplayFlipAwayFence@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIVCDDisplayFlipAwayFence@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEAI@1@$$QEAV?$tuple@$$QEAV?$com_ptr_t@UID3D11Fence@@Uerr_returncode_policy@wil@@@wil@@$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@2@$$QEAV?$com_ptr_t@UIDisplayFence@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@2@@1@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?find@?$_Hash@V?$_Umap_traits@IVCDDisplayFlipAwayFence@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIVCDDisplayFlipAwayFence@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIVCDDisplayFlipAwayFence@@@std@@@std@@@std@@@2@AEBI@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xxqq_EventWriteTransfer
 */

__int64 __fastcall CDDisplaySwapChain::EnsureFlipAwayFenceForPlane(
        CDDisplaySwapChain *this,
        int a2,
        struct tagCOMPOSITION_TARGET_FLIP_AWAY_FENCE *a3)
{
  float *v3; // r15
  _QWORD *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64, GUID *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64, _QWORD, _QWORD **); // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, _QWORD *, GUID *, __int64 *); // rdi
  __int64 v17; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21[2]; // [rsp+20h] [rbp-60h]
  __int64 v22[2]; // [rsp+30h] [rbp-50h] BYREF
  GUID v23; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v24; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v25[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  _QWORD *v27; // [rsp+B0h] [rbp+30h] BYREF
  int v28; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v29; // [rsp+C8h] [rbp+48h] BYREF

  v28 = a2;
  v3 = (float *)((char *)this + 576);
  std::_Hash<std::_Umap_traits<unsigned int,CDDisplayFlipAwayFence,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,CDDisplayFlipAwayFence>>,0>>::find(
    (_QWORD *)this + 72,
    &v27,
    (const unsigned __int8 *)&v28);
  v6 = v27;
  if ( v27 == *((_QWORD **)this + 73) )
  {
    v7 = *((_QWORD *)this + 5);
    v29 = 0LL;
    v27 = 0LL;
    v22[0] = 0LL;
    v8 = *(_QWORD *)(v7 + 544);
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, __int64 *))(*(_QWORD *)v8 + 544LL);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v29);
    v10 = v9(v8, 0LL, 2LL, &GUID_affde9d1_1df7_4bb7_8a34_0f46251dab80, &v29);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 531LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\ddisplayswapchain.cpp",
        (const char *)(unsigned int)v10);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v22);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v27);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v29);
      return v11;
    }
    v13 = v29;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD **))(*(_QWORD *)v29 + 56LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)&v27,
      0LL);
    v10 = v14(v13, 0LL, 0x10000000LL, 0LL, &v27);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 537LL;
      goto LABEL_8;
    }
    v15 = *((_QWORD *)this + 47);
    v16 = *(__int64 (__fastcall **)(__int64, _QWORD *, GUID *, __int64 *))(*(_QWORD *)v15 + 32LL);
    v23 = GUID_04dcf9ef_3406_5700_8fec_77eba4c5a74b;
    v10 = v16(v15, v27, &v23, v22);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 541LL;
      goto LABEL_8;
    }
    v25[0] = v22;
    v25[1] = &v27;
    v25[2] = &v29;
    *(_QWORD *)&v23.Data1 = &v28;
    std::_Hash<std::_Umap_traits<unsigned int,CDDisplayFlipAwayFence,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,CDDisplayFlipAwayFence>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<unsigned int &>,std::tuple<wil::com_ptr_t<ID3D11Fence,wil::err_returncode_policy> &&,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>> &&,wil::com_ptr_t<Windows::Devices::Display::Core::IDisplayFence,wil::err_returncode_policy> &&>>(
      v3,
      (__int64)&v24,
      v17,
      (const unsigned __int8 **)&v23,
      v25);
    v6 = v24;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      v21[0] = *((_DWORD *)this + 12);
      McTemplateU0xxqq_EventWriteTransfer(v20, v19, v24[3], *(_QWORD *)((char *)this + 52), *(_QWORD *)v21, v28);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v22);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v27);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v29);
  }
  *(_QWORD *)a3 = *(_QWORD *)((char *)this + 52);
  *((_QWORD *)a3 + 1) = v6[5];
  *((_QWORD *)a3 + 2) = v6[3];
  return 0LL;
}
