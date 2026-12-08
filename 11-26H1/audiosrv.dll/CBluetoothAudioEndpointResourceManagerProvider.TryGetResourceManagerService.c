/*
 * XREFs of ?TryGetResourceManagerService@CBluetoothAudioEndpointResourceManagerProvider@@UEAAJPEAVCEndpointCharacteristics@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$MakeAndInitialize@VCBtAudioResourceManager@@UIBtAudioResourceManager@@AEAU_GUID@@PEAUIBluetoothResourceArbitrator@@@Details@WRL@Microsoft@@YAJPEAPEAUIBtAudioResourceManager@@AEAU_GUID@@$$QEAPEAUIBluetoothResourceArbitrator@@@Z
 *     ??$MakeAndInitialize@VCBtLeAudioResourceManager@@UIBtAudioResourceManager@@AEAU_GUID@@PEAUIBluetoothResourceArbitrator@@@Details@WRL@Microsoft@@YAJPEAPEAUIBtAudioResourceManager@@AEAU_GUID@@$$QEAPEAUIBluetoothResourceArbitrator@@@Z
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Flist_node@V?$com_ptr_t@VCPBMStreamClassVolumeGainStage@@Uerr_returncode_policy@wil@@@wil@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VIMuteControlHandler@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAVIMuteControlHandler@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall CBluetoothAudioEndpointResourceManagerProvider::TryGetResourceManagerService(
        RTL_SRWLOCK *this,
        struct CEndpointCharacteristics *a2,
        const struct _GUID *a3,
        void **a4)
{
  RTL_SRWLOCK *v9; // r15
  _QWORD *i; // rdi
  _QWORD *v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // edi
  ULONG (__stdcall *v17)(IControlChangeNotify *); // rdi
  HRESULT (__stdcall *QueryInterface)(IControlChangeNotify *, const IID *const, void **); // rcx
  bool v19; // zf
  __int64 v20; // rax
  int v21; // eax
  unsigned int v22; // edi
  int v23; // eax
  unsigned int v24; // edi
  struct IControlChangeNotifyVtbl v25; // [rsp+20h] [rbp-88h] BYREF
  struct _GUID v26; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v27[16]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *a4 = 0LL;
  *(_OWORD *)&v25.AddRef = *(_OWORD *)((char *)a2 + 8252);
  v26 = *(struct _GUID *)((char *)a2 + 8268);
  if ( memcmp_0(&v25.AddRef, &BLUETOOTH_AUDIO_RESOURCE_MANAGER, 0x10uLL)
    && memcmp_0(&v25.AddRef, &BLUETOOTHLE_AUDIO_RESOURCE_MANAGER, 0x10uLL) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      61LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\customaudioresourcemanagerprovider.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  AcquireSRWLockExclusive(this + 3);
  v25.OnNotify = (HRESULT (__stdcall *)(IControlChangeNotify *, DWORD, LPCGUID))&this[3];
  v9 = this + 4;
  for ( i = this[4].Ptr; i; i = (_QWORD *)*i )
  {
    v11 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)i[1] + 56LL))(i[1], v27);
    v12 = *v11 - *(_QWORD *)&v26.Data1;
    if ( *v11 == *(_QWORD *)&v26.Data1 )
    {
      v12 = v11[1] - *(_QWORD *)v26.Data4;
    }
    if ( !v12 )
    {
      break;
    }
  }
  v25.QueryInterface = 0LL;
  if ( i )
  {
    wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(&v25, (struct IControlChangeNotify *)i[1]);
  }
  else
  {
    if ( !memcmp_0(&v25.AddRef, &BLUETOOTH_AUDIO_RESOURCE_MANAGER, 0x10uLL) )
    {
      v25.AddRef = (ULONG (__stdcall *)(IControlChangeNotify *))((unsigned __int64)&this[1] & -(__int64)(this != 0LL));
      v25.QueryInterface = 0LL;
      v13 = Microsoft::WRL::Details::MakeAndInitialize<CBtAudioResourceManager,IBtAudioResourceManager,_GUID &,IBluetoothResourceArbitrator *>(
              &v25,
              &v26,
              (struct IBluetoothResourceArbitrator **)&v25.AddRef);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          75LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\customaudioresourcemanagerprovider.cpp",
          (const char *)(unsigned int)v13);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v25);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v25.OnNotify);
        return v14;
      }
    }
    else if ( !memcmp_0(&v25.AddRef, &BLUETOOTHLE_AUDIO_RESOURCE_MANAGER, 0x10uLL) )
    {
      v25.AddRef = (ULONG (__stdcall *)(IControlChangeNotify *))((unsigned __int64)&this[1] & -(__int64)(this != 0LL));
      v25.QueryInterface = 0LL;
      v15 = Microsoft::WRL::Details::MakeAndInitialize<CBtLeAudioResourceManager,IBtAudioResourceManager,_GUID &,IBluetoothResourceArbitrator *>(
              &v25,
              &v26,
              (struct IBluetoothResourceArbitrator **)&v25.AddRef);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          79LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\customaudioresourcemanagerprovider.cpp",
          (const char *)(unsigned int)v15);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v25);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v25.OnNotify);
        return v16;
      }
    }
    *(_OWORD *)&v25.AddRef = (unsigned __int64)v9;
    v17 = (ULONG (__stdcall *)(IControlChangeNotify *))std::_Allocate<16,std::_Default_allocate_traits>(0x10uLL);
    v25.Release = v17;
    QueryInterface = v25.QueryInterface;
    *((_QWORD *)v17 + 1) = v25.QueryInterface;
    if ( QueryInterface )
    {
      (*(void (__fastcall **)(HRESULT (__stdcall *)(IControlChangeNotify *, const IID *const, void **)))(*(_QWORD *)QueryInterface + 8LL))(QueryInterface);
    }
    *(RTL_SRWLOCK *)v17 = (RTL_SRWLOCK)v9->Ptr;
    v25.Release = 0LL;
    v9->Ptr = v17;
    std::_Alloc_construct_ptr<std::allocator<std::_Flist_node<wil::com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Flist_node<wil::com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>,void *>>>((__int64)&v25.AddRef);
  }
  v19 = (*(unsigned int (__fastcall **)(struct CEndpointCharacteristics *))(*(_QWORD *)a2 + 56LL))(a2) == 0;
  v20 = *(_QWORD *)v25.QueryInterface;
  if ( v19 )
  {
    v21 = (*(__int64 (__fastcall **)(HRESULT (__stdcall *)(IControlChangeNotify *, const IID *const, void **), struct CEndpointCharacteristics *))(v20 + 64))(
            v25.QueryInterface,
            a2);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        91LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\customaudioresourcemanagerprovider.cpp",
        (const char *)(unsigned int)v21);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v25);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v25.OnNotify);
      return v22;
    }
  }
  else
  {
    v23 = (*(__int64 (__fastcall **)(HRESULT (__stdcall *)(IControlChangeNotify *, const IID *const, void **), struct CEndpointCharacteristics *))(v20 + 72))(
            v25.QueryInterface,
            a2);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        95LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\customaudioresourcemanagerprovider.cpp",
        (const char *)(unsigned int)v23);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v25);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v25.OnNotify);
      return v24;
    }
  }
  (**(void (__fastcall ***)(HRESULT (__stdcall *)(IControlChangeNotify *, const IID *const, void **), const struct _GUID *, void **))v25.QueryInterface)(
    v25.QueryInterface,
    a3,
    a4);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v25);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v25.OnNotify);
  return 0LL;
}
