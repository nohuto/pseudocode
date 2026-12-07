/*
 * XREFs of ?GetConstantBuffer@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@PEAPEAUID3D11Buffer@@@Z
 * Callers:
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 *     ??$emplace@V?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$vector_facade@V?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@V?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@@1@V?$basic_iterator@$$CBV?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@@1@V?$com_ptr_t@VCD3DConstantBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD3DVidMemOnlyTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateResource@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@PEAPEAVCD3DConstantBuffer@@@Z
 *     ?GetDefaultDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?UpdateConstantBuffers@CRenderingTechnique@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderingTechnique::GetConstantBuffer(
        CRenderingTechnique *this,
        struct CD3DDevice *a2,
        struct ID3D11Buffer **a3)
{
  struct ID3D11Buffer *v5; // rcx
  __int64 v7; // rdi
  __int64 v8; // r9
  unsigned __int64 v9; // rdx
  signed __int32 v10; // eax
  signed __int32 DefaultDevice; // edi
  unsigned __int32 v12; // r14d
  struct CD3DConstantBuffer *v13; // rdi
  _QWORD *v14; // rdx
  void **v15; // rcx
  __int64 v16; // r8
  signed __int32 updated; // eax
  unsigned __int32 v18; // ebx
  CDeviceManager *v20; // rcx
  volatile signed __int32 *v21; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v22[4]; // [rsp+38h] [rbp-20h] BYREF
  struct CD3DDevice *v23; // [rsp+60h] [rbp+8h] BYREF
  struct CD3DConstantBuffer *v24; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0LL;
  if ( !*((_DWORD *)this + 64) && !*((_DWORD *)this + 68) )
  {
LABEL_14:
    *a3 = v5;
    if ( v5 )
    {
      ((void (__fastcall *)(struct ID3D11Buffer *))v5->lpVtbl->AddRef)(v5);
    }
    return 0LL;
  }
  v7 = *((_QWORD *)this + 5);
  v8 = 0LL;
  v9 = (*((_QWORD *)this + 6) - v7) >> 3;
  while ( 1 )
  {
    if ( (unsigned int)v8 >= v9 )
    {
      goto LABEL_5;
    }
    v16 = 8 * v8;
    if ( !a2 || a2 == *(struct CD3DDevice **)(*(_QWORD *)(*(_QWORD *)(v16 + v7) + 40LL) + 80LL) )
    {
      break;
    }
    v8 = (unsigned int)(v8 + 1);
  }
  v13 = *(struct CD3DConstantBuffer **)(v7 + 8 * v8);
  if ( !v13 )
  {
LABEL_5:
    v24 = 0LL;
    if ( a2 )
    {
      v10 = CRenderingTechnique::CreateResource(*((CRenderingTechnique **)this + 4), a2, &v24);
      DefaultDevice = v10;
      v12 = v10;
      if ( v10 >= 0 )
      {
LABEL_7:
        v13 = v24;
        v14 = (_QWORD *)*((_QWORD *)v24 + 7);
        v15 = (void **)((char *)v24 + 48);
        v23 = (CRenderingTechnique *)((char *)this + 24);
        if ( v14 == *((_QWORD **)v24 + 8) )
        {
          std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
            v15,
            (__int64)v14,
            (__int64 *)&v23);
        }
        else
        {
          *v14 = (char *)this + 24;
          v15[1] = (char *)v15[1] + 8;
        }
        v24 = (struct CD3DConstantBuffer *)*((_QWORD *)this + 6);
        v21 = 0LL;
        v23 = v13;
        detail::vector_facade<wil::com_ptr_t<CD3DConstantBuffer,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD3DConstantBuffer,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::emplace<wil::com_ptr_t<CD3DConstantBuffer,wil::err_returncode_policy>>(
          (__int64 *)this + 5,
          v22,
          (__int64 *)&v24,
          (volatile signed __int32 **)&v23);
        wil::com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>::~com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>(&v21);
        goto LABEL_12;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x52u, 0LL);
      wil::com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>::~com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>((volatile signed __int32 **)&v24);
    }
    else
    {
      v23 = 0LL;
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v23);
      DefaultDevice = CDeviceManager::GetDefaultDevice(v20, &v23);
      if ( DefaultDevice < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DefaultDevice, 0x4Bu, 0LL);
      }
      else
      {
        DefaultDevice = CRenderingTechnique::CreateResource(*((CRenderingTechnique **)this + 4), v23, &v24);
        if ( DefaultDevice >= 0 )
        {
          wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v23);
          goto LABEL_7;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DefaultDevice, 0x4Eu, 0LL);
      }
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v23);
      wil::com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>::~com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>((volatile signed __int32 **)&v24);
      v12 = DefaultDevice;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DefaultDevice, 0x1F6u, 0LL);
    return v12;
  }
LABEL_12:
  updated = CRenderingTechnique::UpdateConstantBuffers(this, v9, v16);
  v18 = updated;
  if ( updated >= 0 )
  {
    v5 = (struct ID3D11Buffer *)*((_QWORD *)v13 + 15);
    goto LABEL_14;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x1F8u, 0LL);
  return v18;
}
