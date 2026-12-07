/*
 * XREFs of ?ApplyState@CGammaBlendLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ApplyState@CExternalLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?CopyAndTransform@CGammaBlendLayer@@AEAAJPEAVCDrawingContext@@PEAVIDeviceTexture@@AEBUD2D_POINTANDSIZE_L@@2W4SurfaceShaderType@@@Z
 *     ?FlushD2D@CDrawingContext@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VIDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGammaBlendLayer::ApplyState(__m128 *this, struct CDrawingContext *a2)
{
  __int32 v2; // eax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 **); // rbx
  __int32 v6; // eax
  signed __int32 v7; // eax
  unsigned int v8; // ebx
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  __int64 v11; // rcx
  signed __int32 v12; // eax
  __int64 v14; // [rsp+30h] [rbp-18h] BYREF
  __int32 v15; // [rsp+38h] [rbp-10h]
  __int32 v16; // [rsp+3Ch] [rbp-Ch]
  __int64 *v17; // [rsp+50h] [rbp+8h] BYREF

  v2 = this[1].m128_i32[2];
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 **))*((_QWORD *)a2 + 3);
  v14 = 0LL;
  v15 = v2;
  v6 = this[1].m128_i32[3];
  v17 = 0LL;
  v16 = v6;
  wil::com_ptr_t<IDeviceTexture,wil::err_returncode_policy>::reset(&v17);
  v7 = (**v4)(v4, &GUID_e74a57c2_9057_4aee_b39d_d01f51d2455f, &v17);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x3Cu, 0LL);
  }
  else if ( (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v17 + 120))(v17, 0LL) )
  {
    v9 = CDrawingContext::FlushD2D(a2);
    v8 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x47u, 0LL);
    }
    else
    {
      v10 = CExternalLayer::ApplyState(this, a2);
      v8 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x49u, 0LL);
      }
      else
      {
        v12 = CGammaBlendLayer::CopyAndTransform(v11, a2, v17, (int *)&this[1], (__int64)&v14, 2u);
        v8 = v12;
        if ( v12 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x4Fu, 0LL);
        }
      }
    }
  }
  else
  {
    v8 = -2003292287;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F81, 0x44u, 0LL);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v17);
  return v8;
}
