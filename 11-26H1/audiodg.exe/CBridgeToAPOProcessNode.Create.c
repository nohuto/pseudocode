/*
 * XREFs of ?Create@CBridgeToAPOProcessNode@@SAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAUtWAVEFORMATEX@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateBridgeStreamPipeInstanceToTargetApo@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 * Callees:
 *     ??$com_query_to_nothrow@UIApoAuxiliaryInputConfiguration@@AEAPEAUIAudioProcessingObject@@@wil@@YAJAEAPEAUIAudioProcessingObject@@PEAPEAUIApoAuxiliaryInputConfiguration@@@Z
 *     ??0?$com_ptr_t@UIAudioMediaType@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$CComPtr@UIDeviceGraphObjectCache@@@ATL@@QEAAPEAUIDeviceGraphObjectCache@@PEAU2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateAudioMediaType
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBridgeToAPOProcessNode::Create(
        struct BRIDGE_STREAM_DESCRIPTOR *a1,
        struct IAudioProcessingObject *a2,
        struct tWAVEFORMATEX *a3,
        struct CBridgeToAPOProcessNode **a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  __int64 v10; // rax
  int v11; // edi
  __int64 *v12; // rax
  char v13; // cl
  int v14; // edx
  char v15; // si
  struct IAudioMediaType *v16; // rbx
  __int64 v17; // rdx
  _QWORD *v18; // rax
  _QWORD *v19; // rdi
  _BOOL8 v20; // rcx
  IAudioMediaType *ppIAudioMediaType; // [rsp+20h] [rbp-30h] BYREF
  __int64 v23; // [rsp+28h] [rbp-28h] BYREF
  struct IAudioMediaType *v24; // [rsp+30h] [rbp-20h] BYREF
  __int64 v25; // [rsp+38h] [rbp-18h] BYREF
  __int64 *v26; // [rsp+40h] [rbp-10h] BYREF
  _QWORD *v27; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IAudioProcessingObject *v29; // [rsp+88h] [rbp+38h] BYREF

  v29 = a2;
  LODWORD(ppIAudioMediaType) = 0;
  v26 = 0LL;
  v7 = wil::com_query_to_nothrow<IApoAuxiliaryInputConfiguration,IAudioProcessingObject * &>(&v29, (__int64)&v26);
  v8 = v7;
  if ( v7 >= 0 )
  {
    ppIAudioMediaType = 0LL;
    v9 = CreateAudioMediaType(a3, a3->cbSize + 18, &ppIAudioMediaType);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v23 = 0LL;
      v10 = *v26;
      v23 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64 *, IAudioMediaType *, __int64 *))(v10 + 40))(
              v26,
              ppIAudioMediaType,
              &v23);
      if ( v11 )
      {
        if ( v11 == 1 )
        {
          v12 = wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>(
                  &v25,
                  &v23);
        }
        else
        {
          v25 = 0LL;
          v12 = &v25;
        }
        v13 = 2;
        v14 = 2;
        v15 = 0;
      }
      else
      {
        v12 = wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>(
                (__int64 *)&v27,
                (__int64 *)&ppIAudioMediaType);
        v13 = 1;
        v14 = 0;
        v15 = 1;
      }
      v16 = (struct IAudioMediaType *)*v12;
      *v12 = 0LL;
      v24 = v16;
      if ( v14 )
      {
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v25);
        v13 = v15;
      }
      if ( (v13 & 1) != 0 )
      {
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v27);
      }
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          850LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
          (const char *)(unsigned int)v11);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v24);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v23);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppIAudioMediaType);
        v8 = v11;
        goto LABEL_24;
      }
      if ( v16 )
      {
        v18 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
        v19 = v18;
        v27 = v18;
        if ( v18 )
        {
          v20 = *(_DWORD *)a1 != 0;
          v18[1] = 0LL;
          v18[2] = 0LL;
          *((_DWORD *)v18 + 6) = v20;
          v18[4] = 0LL;
          *((_DWORD *)v18 + 10) = 5;
          v18[6] = 0LL;
          *((_DWORD *)v18 + 14) = 0;
          v18[8] = 0LL;
          *v18 = &CBridgeSourceProcessNode::`vftable';
          *((_DWORD *)v18 + 15) = *(_DWORD *)a1;
          ATL::CComPtr<IDeviceGraphObjectCache>::operator=(v18 + 6, v16);
          ATL::CComPtr<IDeviceGraphObjectCache>::operator=(v19 + 1, v16);
          ATL::CComPtr<IDeviceGraphObjectCache>::operator=(v19 + 2, v16);
          *((_DWORD *)v19 + 14) = *((_DWORD *)a1 + 4);
          v19[8] = *((_QWORD *)a1 + 3);
          *a4 = (struct CBridgeToAPOProcessNode *)v19;
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v24);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v23);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppIAudioMediaType);
          v8 = 0;
          goto LABEL_24;
        }
        v8 = -2147024882;
        v17 = 856LL;
      }
      else
      {
        v8 = -2005073917;
        v17 = 851LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
        (const char *)v8);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v24);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v23);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        844LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
        (const char *)(unsigned int)v9);
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppIAudioMediaType);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    841LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
    (const char *)(unsigned int)v7);
LABEL_24:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v26);
  return v8;
}
