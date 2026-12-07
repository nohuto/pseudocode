/*
 * XREFs of ?GetAdapterInfo@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEA_N1PEAW4D3D_FEATURE_LEVEL@@PEAW4_QAI_DRIVERVERSION@@PEAT_LARGE_INTEGER@@PEAUDXGI_ADAPTER_DESC@@@Z
 * Callers:
 *     ?CreateD3D11Device@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEA_N1PEAW4D3D_FEATURE_LEVEL@@PEAW4_QAI_DRIVERVERSION@@PEAT_LARGE_INTEGER@@PEAPEAUID3D11Device1@@@Z
 * Callees:
 *     ??1CKMAdapterHandle@@QEAA@XZ
 *     ?Initialize@CKMAdapterHandle@@QEAAJU_LUID@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CD3DDevice::GetAdapterInfo(
        struct IDXGIAdapter *a1,
        bool *a2,
        bool *a3,
        enum D3D_FEATURE_LEVEL *a4,
        enum _QAI_DRIVERVERSION *a5,
        union _LARGE_INTEGER *a6,
        struct DXGI_ADAPTER_DESC *a7)
{
  struct DXGI_ADAPTER_DESC *v8; // rbx
  enum D3D_FEATURE_LEVEL v12; // edi
  struct IDXGIAdapterVtbl *lpVtbl; // rax
  int v14; // eax
  unsigned int v15; // esi
  __int64 v16; // rcx
  _OWORD *v17; // rax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  unsigned int v27; // ebx
  int v28; // eax
  DWORD v29; // r9d
  bool v30; // cl
  bool v31; // al
  int v32; // eax
  int v33; // eax
  enum _QAI_DRIVERVERSION *v34; // rcx
  unsigned int v36; // [rsp+20h] [rbp-E0h]
  int v37; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v38; // [rsp+34h] [rbp-CCh] BYREF
  int v39; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v41; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+58h] [rbp-A8h]
  enum _QAI_DRIVERVERSION *v43; // [rsp+60h] [rbp-A0h]
  union _LARGE_INTEGER *v44; // [rsp+68h] [rbp-98h]
  _BYTE v45[256]; // [rsp+70h] [rbp-90h] BYREF
  int v46; // [rsp+170h] [rbp+70h]
  struct _LUID v47; // [rsp+198h] [rbp+98h]

  v8 = a7;
  v43 = a5;
  v44 = a6;
  v37 = 1000;
  v42 = 0LL;
  v40 = 0LL;
  v12 = D3D_FEATURE_LEVEL_9_1;
  v41 = 0LL;
  memset_0(v45, 0, 0x130uLL);
  lpVtbl = a1->lpVtbl;
  v38 = 0;
  v14 = ((__int64 (__fastcall *)(struct IDXGIAdapter *, _BYTE *))lpVtbl->GetDesc)(a1, v45);
  v15 = v14;
  if ( v14 < 0 )
  {
    v36 = 89;
    goto LABEL_32;
  }
  if ( a7 )
  {
    v16 = 2LL;
    v17 = v45;
    do
    {
      v18 = v17[1];
      *(_OWORD *)v8->Description = *v17;
      v19 = v17[2];
      *(_OWORD *)&v8->Description[8] = v18;
      v20 = v17[3];
      *(_OWORD *)&v8->Description[16] = v19;
      v21 = v17[4];
      *(_OWORD *)&v8->Description[24] = v20;
      v22 = v17[5];
      *(_OWORD *)&v8->Description[32] = v21;
      v23 = v17[6];
      *(_OWORD *)&v8->Description[40] = v22;
      v24 = v17[7];
      v17 += 8;
      *(_OWORD *)&v8->Description[48] = v23;
      v8 = (struct DXGI_ADAPTER_DESC *)((char *)v8 + 128);
      *(_OWORD *)&v8[-1].SharedSystemMemory = v24;
      --v16;
    }
    while ( v16 );
    v25 = v17[1];
    *(_OWORD *)v8->Description = *v17;
    v26 = v17[2];
    *(_OWORD *)&v8->Description[8] = v25;
    *(_OWORD *)&v8->Description[16] = v26;
  }
  v14 = CKMAdapterHandle::Initialize((CKMAdapterHandle *)&v38, v47);
  v15 = v14;
  if ( v14 < 0 )
  {
    v36 = 96;
LABEL_32:
    v29 = v14;
    goto LABEL_33;
  }
  v27 = v38;
  *((_QWORD *)&v41 + 1) = &v37;
  *(_QWORD *)&v41 = v38 | 0xD00000000LL;
  LODWORD(v42) = 4;
  v28 = D3DKMTQueryAdapterInfo((__int64)&v41);
  if ( v28 < 0 )
  {
    v36 = 103;
LABEL_9:
    v15 = v28 | 0x10000000;
    v29 = v28 | 0x10000000;
LABEL_33:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, v36, 0LL);
    goto LABEL_34;
  }
  if ( v37 < 2000 )
  {
    v30 = 0;
    v31 = 0;
  }
  else
  {
    v39 = 0;
    *((_QWORD *)&v41 + 1) = &v39;
    *(_QWORD *)&v41 = v27 | 0xF00000000LL;
    LODWORD(v42) = 4;
    v28 = D3DKMTQueryAdapterInfo((__int64)&v41);
    if ( v28 < 0 )
    {
      v36 = 116;
      goto LABEL_9;
    }
    v30 = (v39 & 0x80) != 0;
    v31 = (v39 & 0x20) != 0;
  }
  *a2 = v31;
  *a3 = v30;
  if ( ((int (__fastcall *)(struct IDXGIAdapter *, GUID *, __int64 *))a1->lpVtbl->CheckInterfaceSupport)(
         a1,
         &GUID_9b7e4c8f_342c_4106_a19f_4f2704f689f0,
         &v40) < 0 )
  {
    if ( ((int (__fastcall *)(struct IDXGIAdapter *, GUID *, __int64 *))a1->lpVtbl->CheckInterfaceSupport)(
           a1,
           &GUID_9b7e4c0f_342c_4106_a19f_4f2704f689f0,
           &v40) < 0 )
    {
      v40 = 0LL;
      goto LABEL_26;
    }
    v12 = D3D_FEATURE_LEVEL_10_0;
    if ( v46 == 4318 && v40 <= 0x7000F000B18E1LL )
    {
      goto LABEL_26;
    }
  }
  else
  {
    v12 = D3D_FEATURE_LEVEL_12_1;
  }
  if ( !CCommonRegistryData::m_fForce10Level9 )
  {
    if ( v37 < 1105 )
    {
      v32 = v12;
      if ( !CCommonRegistryData::m_fForce10OnWDDM1_0 )
      {
        v32 = 37632;
      }
      v12 = v32;
    }
    goto LABEL_27;
  }
LABEL_26:
  v12 = D3D_FEATURE_LEVEL_9_3;
LABEL_27:
  if ( CCommonRegistryData::MaxD3DFeatureLevel >= 37120 && CCommonRegistryData::MaxD3DFeatureLevel < v12 )
  {
    v12 = CCommonRegistryData::MaxD3DFeatureLevel;
  }
LABEL_34:
  v33 = v37;
  v34 = v43;
  *a4 = v12;
  *(_DWORD *)v34 = v33;
  v44->QuadPart = v40;
  CKMAdapterHandle::~CKMAdapterHandle((CKMAdapterHandle *)&v38);
  return v15;
}
