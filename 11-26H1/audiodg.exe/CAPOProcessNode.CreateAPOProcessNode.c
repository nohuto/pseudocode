/*
 * XREFs of ?CreateAPOProcessNode@CAPOProcessNode@@SAJPEAU_GUID@@PEAUIPropertyStore@@1W4AUDIO_DIRECTION@@HW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U2@PEAPEAV1@@Z
 * Callers:
 *     ?CreateDevicePipeInstance@CPipeInstance@@SAJPEAUIAudioProcessor@@PEAUIDeviceGraphObjectCache@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@AEAV?$unique_ptr@VCPipeInstance@@U?$default_delete@VCPipeInstance@@@wistd@@@wistd@@@Z
 *     ?CreateFormatConverterPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEBUFORMAT_CONVERTER_PIPE_DESCRIPTOR@@PEAPEAV1@@Z
 *     ?CreateStreamPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 *     ?CreateSubmixPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSUBMIX_DESCRIPTOR@@PEAPEAV1@@Z
 *     ?FixupStreamPipe@CPipeInstance@@AEAAJXZ
 *     ?ResolveFormatConflictsLeftRight@CPipeInstance@@AEAAJXZ
 *     ?ResolveFormatConflictsRightLeft@CPipeInstance@@AEAAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCAPOInstance@@QEAAPEAXI@Z
 *     ?Initialize@CAPOInstance@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@0PEBG@Z
 *     ?LookUpApoProperties@@YAJPEAUIPropertyStore@@0PEAU_GUID@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEAUAPO_REG_PROPERTIES@@PEAPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     WPP_SF__guid_
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAPOProcessNode::CreateAPOProcessNode(
        struct _GUID *a1,
        __int64 a2,
        struct IPropertyStore *a3,
        int a4,
        int a5,
        int a6,
        _OWORD *a7,
        _QWORD *a8)
{
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rdx
  APO_FLAG Flags; // edi
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  CAPOInstance *v19; // rax
  CAPOInstance *v20; // rdi
  int v21; // eax
  unsigned int v22; // esi
  const wchar_t *v24; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v25; // [rsp+38h] [rbp-C8h]
  CAPOInstance *v26; // [rsp+40h] [rbp-C0h]
  int v27[4]; // [rsp+50h] [rbp-B0h] BYREF
  CLSID clsid; // [rsp+60h] [rbp-A0h] BYREF
  struct APO_REG_PROPERTIES v29; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4E8h] [rbp+3E8h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      (__int64)&WPP_496326a9332835a20bc420e16054d0e2_Traceguids,
      (__int64)a1);
  }
  memset_0(&v29, 0, sizeof(v29));
  v24 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v24,
    0LL);
  v12 = LookUpApoProperties(a3, a2, a1, a6, &v29, &v24);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = (unsigned int)v12;
    v15 = 624LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
      (const char *)v14);
    goto LABEL_26;
  }
  Flags = v29.Flags;
  if ( (v29.u32MaxOutputConnections != 1 || v29.u32MaxInputConnections != 1) && (v29.Flags & 0x10) == 0 )
  {
    v13 = -2005139401;
    v14 = 2289827895LL;
    v15 = 627LL;
    goto LABEL_11;
  }
  v17 = operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v17;
  v25 = v17;
  if ( v17 )
  {
    v17[1] = 0LL;
    v17[2] = 0LL;
    *((_DWORD *)v17 + 6) = a4;
    v17[4] = 0LL;
    *((_DWORD *)v17 + 10) = 2;
    *v17 = &CAPOProcessNode::`vftable';
    *((_DWORD *)v17 + 12) = Flags;
  }
  else
  {
    v18 = 0LL;
  }
  v25 = v18;
  if ( !v18 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      630LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
      (const char *)0x8007000ELL);
LABEL_17:
    v13 = -2147024882;
    goto LABEL_26;
  }
  v19 = (CAPOInstance *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v19;
  v26 = v19;
  if ( v19 )
  {
    *((_QWORD *)v19 + 5) = 0LL;
    *((_DWORD *)v19 + 12) = 1;
    *((_DWORD *)v19 + 13) = 1;
    *((_QWORD *)v19 + 7) = 0LL;
  }
  else
  {
    v20 = 0LL;
  }
  v26 = v20;
  if ( !v20 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      633LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
      (const char *)0x8007000ELL);
    (*(void (__fastcall **)(_QWORD *, __int64))*v18)(v18, 1LL);
    goto LABEL_17;
  }
  *(_OWORD *)v27 = *a7;
  clsid = v29.clsid;
  v21 = CAPOInstance::Initialize((size_t)v20, &clsid, a5, a6, v27, v24);
  v22 = v21;
  if ( v21 >= 0 )
  {
    v18[4] = v20;
    *a8 = v18;
    v13 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      635LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
      (const char *)(unsigned int)v21);
    CAPOInstance::`scalar deleting destructor'(v20);
    (*(void (__fastcall **)(_QWORD *, __int64))*v18)(v18, 1LL);
    v13 = v22;
  }
LABEL_26:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v24);
  return v13;
}
