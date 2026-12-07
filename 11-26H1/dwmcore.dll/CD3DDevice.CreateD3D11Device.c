/*
 * XREFs of ?CreateD3D11Device@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEA_N1PEAW4D3D_FEATURE_LEVEL@@PEAW4_QAI_DRIVERVERSION@@PEAT_LARGE_INTEGER@@PEAPEAUID3D11Device1@@@Z
 * Callers:
 *     ?Create@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEAPEAV1@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CFailFastError@@QEAA@XZ
 *     ?CurrentProcessHasIncreasedPriorityPrivileges@@YA_NXZ
 *     ?GetAdapterInfo@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEA_N1PEAW4D3D_FEATURE_LEVEL@@PEAW4_QAI_DRIVERVERSION@@PEAT_LARGE_INTEGER@@PEAUDXGI_ADAPTER_DESC@@@Z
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
        bool *a3,
        enum D3D_FEATURE_LEVEL *a4,
        enum _QAI_DRIVERVERSION *a5,
        union _LARGE_INTEGER *a6,
        struct ID3D11Device1 **a7)
{
  int AdapterInfo; // eax
  D3D_FEATURE_LEVEL *pFeatureLevels; // rsi
  UINT FeatureLevels; // ebx
  int v14; // edi
  D3D_FEATURE_LEVEL *v15; // rax
  unsigned int v16; // ecx
  int v17; // ecx
  int v18; // eax
  DWORD v19; // ecx
  unsigned int v20; // ebx
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+54h] [rbp-ACh] BYREF
  ID3D11Device *ppDevice; // [rsp+58h] [rbp-A8h] BYREF
  int v25; // [rsp+60h] [rbp-A0h] BYREF
  int *v26; // [rsp+68h] [rbp-98h]
  DXGI_ADAPTER_DESC v27; // [rsp+70h] [rbp-90h] BYREF
  D3D_FEATURE_LEVEL v28[4]; // [rsp+1A0h] [rbp+A0h] BYREF
  __m128i si128; // [rsp+1B0h] [rbp+B0h]
  int v30; // [rsp+1C0h] [rbp+C0h]
  void *retaddr; // [rsp+218h] [rbp+118h]

  ppDevice = 0LL;
  pFeatureLevel = 0;
  memset_0(&v27, 0, sizeof(v27));
  *(__m128i *)v28 = _mm_load_si128((const __m128i *)&_xmm);
  v30 = 37120;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  AdapterInfo = CD3DDevice::GetAdapterInfo(pAdapter, a2, a3, &pFeatureLevel, a5, a6, &v27);
  v22 = AdapterInfo;
  if ( AdapterInfo < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, AdapterInfo, 0xD9u, 0LL);
  }
  else
  {
    pFeatureLevels = v28;
    FeatureLevels = 9;
    v14 = (unsigned __int8)CurrentProcessHasIncreasedPriorityPrivileges() << 12;
    v15 = v28;
    v16 = 0;
    while ( *v15 > pFeatureLevel )
    {
      ++v16;
      ++v15;
      if ( v16 >= 9 )
      {
        goto LABEL_7;
      }
    }
    FeatureLevels = 9 - v16;
    pFeatureLevels = &v28[v16];
LABEL_7:
    switch ( v27.VendorId )
    {
      case 0x1002u:
        v17 = -2003304270;
        break;
      case 0x10DEu:
        v17 = -2003304269;
        break;
      case 0x8086u:
        v17 = -2003304271;
        break;
      default:
        v17 = -2003304268;
        if ( v27.VendorId != 1297040209 )
        {
          v17 = -2003304272;
        }
        break;
    }
    v26 = &v22;
    v18 = g_hrNoHardwareDeviceOverride;
    g_hrNoHardwareDeviceOverride = v17;
    v25 = v18;
    if ( ppDevice )
    {
      ((void (__fastcall *)(ID3D11Device *))ppDevice->lpVtbl->Release)(ppDevice);
    }
    v22 = D3D11CreateDevice(
            pAdapter,
            D3D_DRIVER_TYPE_UNKNOWN,
            0LL,
            v14 + 169,
            pFeatureLevels,
            FeatureLevels,
            7u,
            &ppDevice,
            &pFeatureLevel,
            0LL);
    CFailFastError::~CFailFastError((CFailFastError *)&v25);
    if ( v22 < 0 )
    {
      if ( IsOOM(v22) )
      {
        ModuleFailFastForHRESULT(0x8898008D, retaddr);
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x14Cu, 0LL);
    }
    else
    {
      v22 = ((__int64 (__fastcall *)(ID3D11Device *, GUID *, struct ID3D11Device1 **))ppDevice->lpVtbl->QueryInterface)(
              ppDevice,
              &GUID_a04bfb29_08ef_43d6_a49c_a9bdbdcbe686,
              a7);
      if ( v22 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x142u, 0LL);
      }
      else
      {
        *a4 = pFeatureLevel;
      }
    }
  }
  v20 = v22;
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&ppDevice);
  return v20;
}
