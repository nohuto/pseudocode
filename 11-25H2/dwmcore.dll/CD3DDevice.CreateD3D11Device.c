/*
 * XREFs of ?CreateD3D11Device@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEA_NPEAW4D3D_FEATURE_LEVEL@@PEAW4_QAI_DRIVERVERSION@@PEAT_LARGE_INTEGER@@PEAPEAUID3D11Device1@@@Z
 * Callers:
 *     ?Create@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEAPEAV1@@Z
 * Callees:
 *     ??1CFailFastError@@QEAA@XZ
 *     ?CurrentProcessHasIncreasedPriorityPrivileges@@YA_NXZ
 *     ?GetAdapterInfo@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEA_NPEAW4D3D_FEATURE_LEVEL@@PEAW4_QAI_DRIVERVERSION@@PEAT_LARGE_INTEGER@@PEAUDXGI_ADAPTER_DESC@@@Z
 *     ?IsOOM@@YA_NJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CD3DDevice::CreateD3D11Device(
        IDXGIAdapter *pAdapter,
        bool *a2,
        enum D3D_FEATURE_LEVEL *a3,
        enum _QAI_DRIVERVERSION *a4,
        union _LARGE_INTEGER *a5,
        struct ID3D11Device1 **a6)
{
  int AdapterInfo; // eax
  D3D_FEATURE_LEVEL *v11; // rsi
  UINT FeatureLevels; // ebx
  int v13; // edi
  __int64 i; // rcx
  int v15; // ecx
  int v16; // eax
  DWORD v17; // ecx
  unsigned int v18; // ebx
  unsigned int pFeatureLevels; // [rsp+20h] [rbp-E0h]
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+54h] [rbp-ACh] BYREF
  ID3D11Device *ppDevice; // [rsp+58h] [rbp-A8h] BYREF
  int v24; // [rsp+60h] [rbp-A0h] BYREF
  int *v25; // [rsp+68h] [rbp-98h]
  DXGI_ADAPTER_DESC v26; // [rsp+70h] [rbp-90h] BYREF
  D3D_FEATURE_LEVEL v27[4]; // [rsp+1A0h] [rbp+A0h] BYREF
  __m128i si128; // [rsp+1B0h] [rbp+B0h]
  int v29; // [rsp+1C0h] [rbp+C0h]
  void *retaddr; // [rsp+208h] [rbp+108h]

  ppDevice = 0LL;
  pFeatureLevel = 0;
  memset_0(&v26, 0, sizeof(v26));
  v29 = 37120;
  *(__m128i *)v27 = _mm_load_si128((const __m128i *)&_xmm);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  AdapterInfo = CD3DDevice::GetAdapterInfo(pAdapter, a2, &pFeatureLevel, a4, a5, &v26);
  v21 = AdapterInfo;
  if ( AdapterInfo < 0 )
  {
    pFeatureLevels = 214;
LABEL_26:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, AdapterInfo, pFeatureLevels, 0LL);
    goto LABEL_27;
  }
  v11 = v27;
  FeatureLevels = 9;
  v13 = (unsigned __int8)CurrentProcessHasIncreasedPriorityPrivileges() << 12;
  for ( i = 0LL; (unsigned int)i < 9; i = (unsigned int)(i + 1) )
  {
    if ( v27[i] <= pFeatureLevel )
    {
      v11 = &v27[i];
      FeatureLevels = 9 - i;
      break;
    }
  }
  switch ( v26.VendorId )
  {
    case 0x1002u:
      v15 = -2003304270;
      break;
    case 0x10DEu:
      v15 = -2003304269;
      break;
    case 0x8086u:
      v15 = -2003304271;
      break;
    default:
      v15 = -2003304268;
      if ( v26.VendorId != 1297040209 )
      {
        v15 = -2003304272;
      }
      break;
  }
  v25 = &v21;
  v16 = g_hrNoHardwareDeviceOverride;
  g_hrNoHardwareDeviceOverride = v15;
  v24 = v16;
  if ( ppDevice )
  {
    ((void (__fastcall *)(ID3D11Device *))ppDevice->lpVtbl->Release)(ppDevice);
  }
  v21 = D3D11CreateDevice(
          pAdapter,
          D3D_DRIVER_TYPE_UNKNOWN,
          0LL,
          v13 + 169,
          v11,
          FeatureLevels,
          7u,
          &ppDevice,
          &pFeatureLevel,
          0LL);
  CFailFastError::~CFailFastError((CFailFastError *)&v24);
  if ( v21 >= 0 )
  {
    AdapterInfo = ((__int64 (__fastcall *)(ID3D11Device *, GUID *, struct ID3D11Device1 **))ppDevice->lpVtbl->QueryInterface)(
                    ppDevice,
                    &GUID_a04bfb29_08ef_43d6_a49c_a9bdbdcbe686,
                    a6);
    v21 = AdapterInfo;
    if ( AdapterInfo >= 0 )
    {
      *a3 = pFeatureLevel;
      goto LABEL_27;
    }
    pFeatureLevels = 319;
    goto LABEL_26;
  }
  if ( IsOOM(v21) )
  {
    ModuleFailFastForHRESULT(0x8898008D, retaddr);
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x149u, 0LL);
LABEL_27:
  v18 = v21;
  if ( ppDevice )
  {
    ((void (__fastcall *)(ID3D11Device *))ppDevice->lpVtbl->Release)(ppDevice);
  }
  return v18;
}
