/*
 * XREFs of ?UpdateRefreshRate@CLegacySwapChain@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetDXGIOutput@CDisplayManager@@QEAAJU_LUID@@0IPEAPEAUIDXGIOutputDWM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@RefreshRateInfo@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CLegacySwapChain::UpdateRefreshRate(CLegacySwapChain *this)
{
  int v2; // r9d
  struct _LUID v3; // r8
  struct _LUID v4; // rdx
  int DXGIOutput; // eax
  unsigned int v6; // ebx
  struct IDXGIOutputDWM *v7; // rbx
  int v8; // eax
  unsigned int v9; // esi
  char v11; // r10
  unsigned int v12; // r11d
  struct CComposition *v13; // rcx
  struct IDXGIOutputDWM *v14; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h] BYREF
  LONGLONG v16; // [rsp+48h] [rbp-C0h]
  LONGLONG v17; // [rsp+50h] [rbp-B8h]
  int v18; // [rsp+58h] [rbp-B0h]
  int v19; // [rsp+5Ch] [rbp-ACh]
  __int64 v20; // [rsp+60h] [rbp-A8h]
  __int64 v21; // [rsp+68h] [rbp-A0h]
  _BYTE v22[40]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-68h]
  unsigned int v24; // [rsp+A8h] [rbp-60h]
  unsigned int v25; // [rsp+ACh] [rbp-5Ch]
  unsigned int v26; // [rsp+B0h] [rbp-58h]
  unsigned int v27; // [rsp+B4h] [rbp-54h]
  int v28; // [rsp+B8h] [rbp-50h]
  int v29; // [rsp+E4h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  if ( !*((_QWORD *)this + 33) )
  {
    return 0LL;
  }
  v2 = *((_DWORD *)this + 12);
  v3 = *(struct _LUID *)((char *)this + 52);
  v4 = (struct _LUID)*((_QWORD *)this + 10);
  v14 = 0LL;
  DXGIOutput = CDisplayManager::GetDXGIOutput(this, v4, v3, v2, (struct IDXGIAdapter1 *)&v14);
  v6 = DXGIOutput;
  if ( DXGIOutput < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      153LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\legacyswapchain.cpp",
      (const char *)(unsigned int)DXGIOutput);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v14);
    return v6;
  }
  memset_0(v22, 0, 0xC8uLL);
  v7 = v14;
  v8 = (*(__int64 (__fastcall **)(struct IDXGIOutputDWM *, _BYTE *))(*(_QWORD *)v14 + 32LL))(v14, v22);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v15 = v23;
    if ( (v29 & 0x400) == 0 || g_qpcFrequency.QuadPart * v27 / v26 == g_qpcFrequency.QuadPart * v25 / v24 )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 1;
    }
    else
    {
      v17 = g_qpcFrequency.QuadPart * v25 / v24;
      v18 = v28;
      v16 = g_qpcFrequency.QuadPart * v27 / v26;
    }
    v19 = 0;
    v20 = 0LL;
    v21 = 0LL;
    if ( RefreshRateInfo::Update((CLegacySwapChain *)((char *)this + 104), (const struct RefreshRateInfo *)&v15) )
    {
      if ( *((_QWORD *)this + 19) )
      {
        *((_QWORD *)this + 19) = 0LL;
      }
      v13 = g_pComposition;
      if ( v11 != *((_DWORD *)this + 32) > v12 )
      {
        *(_BYTE *)(*((_QWORD *)g_pComposition + 82) + 750LL) = v12;
      }
      *(_BYTE *)(*((_QWORD *)v13 + 82) + 749LL) = v12;
    }
    if ( v7 )
    {
      (*(void (__fastcall **)(struct IDXGIOutputDWM *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    156LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\legacyswapchain.cpp",
    (const char *)(unsigned int)v8);
  if ( v7 )
  {
    (*(void (__fastcall **)(struct IDXGIOutputDWM *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v9;
}
