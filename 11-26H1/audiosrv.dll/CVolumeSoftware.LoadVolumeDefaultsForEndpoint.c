/*
 * XREFs of ?LoadVolumeDefaultsForEndpoint@CVolumeSoftware@@AEAAJXZ
 * Callers:
 *     ?GetLevelData@CVolumeSoftware@@MEAAJXZ
 * Callees:
 *     ??0CVolumeUnit@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAtGrow@?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAX_KAEBVCVolumeUnit@@@Z
 *     ?SetDBRange@CVolumeUnit@@QEAAXW4TAPERTYPE@@MMMN@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CVolumeSoftware::LoadVolumeDefaultsForEndpoint(CVolumeSoftware *this)
{
  CVolumeSoftware *v1; // rdi
  float v2; // xmm7_4
  float v3; // xmm9_4
  float v4; // xmm6_4
  HRESULT (__stdcall *GetDevice)(IMMDeviceEnumerator *, LPCWSTR, IMMDevice **); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64 *); // rsi
  unsigned __int64 v10; // r9
  BYTE *pData; // r12
  unsigned __int32 v12; // r14d
  int v13; // eax
  unsigned __int16 v14; // cx
  float v15; // xmm0_4
  float v16; // xmm8_4
  int v17; // eax
  int v18; // eax
  __int64 *v19; // rdx
  int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // xmm10_8
  int v23; // xmm11_4
  float v24; // xmm8_4
  __int64 v25; // rdx
  ATL::CAtlException *v27; // rbx
  __int64 v28; // [rsp+0h] [rbp-198h] BYREF
  __int64 v29; // [rsp+30h] [rbp-168h] BYREF
  unsigned __int32 v30; // [rsp+38h] [rbp-160h]
  int v31; // [rsp+3Ch] [rbp-15Ch]
  __int64 v32; // [rsp+40h] [rbp-158h] BYREF
  int v33; // [rsp+48h] [rbp-150h]
  BYTE *v34; // [rsp+50h] [rbp-148h]
  PROPVARIANT pvar; // [rsp+58h] [rbp-140h] BYREF
  PROPVARIANT v36; // [rsp+70h] [rbp-128h] BYREF
  PROPVARIANT v37; // [rsp+88h] [rbp-110h] BYREF
  PROPVARIANT v38; // [rsp+A0h] [rbp-F8h] BYREF
  ATL::CAtlException *v39; // [rsp+B8h] [rbp-E0h] BYREF
  _BYTE v40[4]; // [rsp+C0h] [rbp-D8h] BYREF
  float v41; // [rsp+C4h] [rbp-D4h]
  float v42; // [rsp+C8h] [rbp-D0h]
  float v43; // [rsp+D4h] [rbp-C4h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]
  float v46; // [rsp+1A8h] [rbp+10h]
  float v47; // [rsp+1B0h] [rbp+18h]
  float v48; // [rsp+1B8h] [rbp+20h]

  v1 = this;
  memset(&v38, 0, sizeof(v38));
  memset(&v37, 0, sizeof(v37));
  memset(&v36, 0, sizeof(v36));
  memset(&pvar, 0, sizeof(pvar));
  v2 = 0.0;
  v46 = 0.0;
  v3 = FLOAT_N96_0;
  v48 = FLOAT_N96_0;
  if ( *((_DWORD *)this + 74) == 4 )
  {
    v4 = FLOAT_30_0;
  }
  else
  {
    v4 = 0.0;
  }
  v47 = v4;
  v32 = 0LL;
  v29 = 0LL;
  GetDevice = g_DeviceEnumerator->lpVtbl->GetDevice;
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v32);
  v6 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, _QWORD, __int64 *))GetDevice)(
         g_DeviceEnumerator,
         *((_QWORD *)v1 + 7),
         &v32);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 2005LL;
    goto LABEL_8;
  }
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v32 + 32LL);
  v29 = 0LL;
  v6 = v9(v32, 0LL, &v29);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 2007LL;
LABEL_8:
    v10 = (unsigned int)v6;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)v10);
    goto LABEL_48;
  }
  pData = 0LL;
  v34 = 0LL;
  v12 = 0;
  v30 = 0;
  v13 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v29 + 40LL))(
          v29,
          &PKEY_APO_MasterVolumeLevel,
          &pvar);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2014LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)(unsigned int)v13);
  }
  if ( pvar.vt == 65 && pvar.lVal >= 4u )
  {
    pData = pvar.bstrblobVal.pData;
    v34 = pvar.bstrblobVal.pData;
    v12 = (unsigned __int32)pvar.lVal >> 2;
    v30 = (unsigned __int32)pvar.lVal >> 2;
    v2 = *pvar.caflt.pElems;
    v46 = *pvar.caflt.pElems;
    *((_BYTE *)v1 + 300) = 1;
    if ( v12 != *((_DWORD *)v1 + 29) )
    {
      v14 = 1;
      if ( v12 > 1 )
      {
        do
        {
          v15 = fmaxf(*(float *)&pData[4 * v14], v2);
          v2 = v15;
          ++v14;
        }
        while ( v14 < v12 );
        v46 = v15;
      }
    }
LABEL_18:
    v16 = FLOAT_0_000015258789;
    goto LABEL_19;
  }
  v20 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v29 + 40LL))(
          v29,
          &PKEY_AudioEndpoint_Default_VolumeInDb,
          &v38);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2036LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)(unsigned int)v20);
  }
  if ( v38.vt != 19 )
  {
    goto LABEL_18;
  }
  v16 = FLOAT_0_000015258789;
  v2 = (float)v38.lVal * 0.000015258789;
  v46 = v2;
LABEL_19:
  v17 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v29 + 40LL))(
          v29,
          &PKEY_AudioEndpoint_Min_VolumeInDb,
          &v37);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2045LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)(unsigned int)v17);
  }
  if ( v37.vt == 3 )
  {
    v3 = (float)v37.lVal * v16;
    v48 = v3;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v29 + 40LL))(
          v29,
          &PKEY_AudioEndpoint_Max_VolumeInDb,
          &v36);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2053LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)(unsigned int)v18);
  }
  if ( v36.vt == 19 )
  {
    v4 = (float)v36.lVal * v16;
    v47 = v4;
  }
  if ( v3 > v4 )
  {
    v3 = FLOAT_N96_0;
    v48 = FLOAT_N96_0;
    if ( *((_DWORD *)v1 + 74) == 4 )
    {
      v4 = FLOAT_30_0;
    }
    else
    {
      v4 = 0.0;
    }
    v47 = v4;
    v2 = 0.0;
    v46 = 0.0;
  }
  v21 = 0LL;
  v22 = *(_QWORD *)&DOUBLE_1_75;
  v23 = LODWORD(FLOAT_1_5);
  while ( 1 )
  {
    v31 = v21;
    if ( (unsigned int)v21 >= *((_DWORD *)v1 + 29) )
    {
      break;
    }
    if ( *((_BYTE *)v1 + 300) && v12 == *((_DWORD *)v1 + 29) )
    {
      v24 = *(float *)&pData[4 * v21];
    }
    else
    {
      v24 = v2;
    }
    CVolumeUnit::CVolumeUnit((CVolumeUnit *)v40, (__int64)v19);
    CVolumeUnit::SetDBRange((__int64)v40, v25, v3, v4, v23, v22);
    v41 = fmaxf(fminf(v24, v43), v42);
    try
    {
      ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::SetAtGrow(
        (__int64 *)v1 + 10,
        (unsigned int)v21,
        (__int64)v40);
    }
    catch ( ATL::CAtlException *v39 )
    {
      v19 = &v28;
      v27 = v39;
      if ( *(_DWORD *)v39 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      v33 = *(_DWORD *)v27;
      v7 = v33;
      if ( v33 < 0 )
      {
        v10 = (unsigned int)v33;
        v8 = 2079LL;
        goto LABEL_9;
      }
      v1 = this;
      v2 = v46;
      v3 = v48;
      v4 = v47;
      pData = v34;
      v12 = v30;
      LODWORD(v21) = v31;
      v22 = *(_QWORD *)&DOUBLE_1_75;
      v23 = LODWORD(FLOAT_1_5);
    }
    v21 = (unsigned int)(v21 + 1);
  }
  v7 = 0;
LABEL_48:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v29);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v32);
  PropVariantClear(&pvar);
  PropVariantClear(&v36);
  PropVariantClear(&v37);
  PropVariantClear(&v38);
  return v7;
}
