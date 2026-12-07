/*
 * XREFs of ?FindOrCreateResourceNoRef@?$CDeviceResourceTable@VCD2DGenericInk@@VCGenericInk@@@@QEAAJPEAVCD3DDevice@@PEAPEAVCD2DGenericInk@@@Z
 * Callers:
 *     ?ComputeBackgroundBlendInfo@CGenericInk@@UEBAXPEA_N0@Z
 *     ?GetBounds@CGenericInk@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetDirectInkWetStroke@CGenericInk@@QEAAJPEAVCD3DDevice@@PEAPEAUIDCompositionDirectInkWetStrokePartner@@@Z
 * Callees:
 *     ??$_Emplace_one_at_back@AEBQEAVIDeviceResourceNotify@@@?$vector@PEAVIDeviceResourceNotify@@V?$allocator@PEAVIDeviceResourceNotify@@@std@@@std@@AEAAAEAPEAVIDeviceResourceNotify@@AEBQEAV2@@Z
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateResource@CGenericInk@@QEAAJPEAVCD3DDevice@@PEAPEAVCD2DGenericInk@@@Z
 *     ?GetDefaultDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reserve_region@?$vector_facade@V?$com_ptr_t@VCD2DGenericInk@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD2DGenericInk@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$com_ptr_t@VCD2DGenericInk@@Uerr_returncode_policy@wil@@@wil@@_K0@Z
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall CDeviceResourceTable<CD2DGenericInk,CGenericInk>::FindOrCreateResourceNoRef(
        __int64 a1,
        struct CD2DResourceManager **a2,
        struct CMILPoolResource **a3)
{
  __int64 v3; // rbx
  unsigned __int32 v4; // edi
  __int64 v5; // r11
  __int64 v6; // r10
  unsigned __int64 v7; // r11
  __int64 v10; // rax
  struct CMILPoolResource *v11; // rax
  CDeviceManager *v13; // rcx
  signed __int32 DefaultDevice; // eax
  CGenericInk *v15; // rcx
  signed __int32 v16; // eax
  CGenericInk *v17; // rcx
  signed __int32 v18; // eax
  struct CMILPoolResource *v19; // rbx
  CD3DDevice *v20; // [rsp+50h] [rbp+20h] BYREF
  struct CMILPoolResource *v21; // [rsp+60h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 24);
  v6 = 0LL;
  *a3 = 0LL;
  v7 = (v5 - v3) >> 3;
  while ( (unsigned int)v6 < v7 )
  {
    if ( !a2
      || (v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8 * v6) + 40LL) + 24LL),
          a2 == (struct CD2DResourceManager **)((v10 - 16) & -(__int64)(v10 != 0))) )
    {
      v11 = *(struct CMILPoolResource **)(v3 + 8 * v6);
      *a3 = v11;
      if ( v11 )
      {
        return v4;
      }
      break;
    }
    v6 = (unsigned int)(v6 + 1);
  }
  if ( a2 )
  {
    v17 = *(CGenericInk **)(a1 + 8);
    v21 = 0LL;
    v18 = CGenericInk::CreateResource(v17, a2, &v21);
    v4 = v18;
    if ( v18 >= 0 )
    {
      goto LABEL_19;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x52u, 0LL);
  }
  else
  {
    v20 = 0LL;
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v20);
    DefaultDevice = CDeviceManager::GetDefaultDevice(v13, &v20);
    v4 = DefaultDevice;
    if ( DefaultDevice < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DefaultDevice, 0x4Bu, 0LL);
      if ( v20 )
      {
        CD3DDevice::Release(v20);
      }
      return v4;
    }
    v15 = *(CGenericInk **)(a1 + 8);
    v21 = 0LL;
    v16 = CGenericInk::CreateResource(v15, (struct CD2DResourceManager **)v20, &v21);
    v4 = v16;
    if ( v16 >= 0 )
    {
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v20);
LABEL_19:
      v19 = v21;
      v20 = (CD3DDevice *)a1;
      std::vector<IDeviceResourceNotify *>::_Emplace_one_at_back<IDeviceResourceNotify * const &>(
        (char **)v21 + 2,
        &v20);
      *a3 = v19;
      *detail::vector_facade<wil::com_ptr_t<CD2DGenericInk,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD2DGenericInk,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::reserve_region(
         (struct CMILPoolResource ***)(a1 + 16),
         (__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) >> 3) = v19;
      return v4;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x4Eu, 0LL);
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v20);
  }
  if ( v21 )
  {
    CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease(v21);
  }
  return v4;
}
