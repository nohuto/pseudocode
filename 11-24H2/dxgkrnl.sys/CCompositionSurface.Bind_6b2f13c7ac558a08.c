/*
 * XREFs of ?Bind@CCompositionSurface@@QEAAJPEAVCCompositionBuffer@@PEA_K@Z
 * Callers:
 *     ?Bind@CCompositionSurface@@QEAAJAEBUCSM_BUFFER_INFO@@_N111PEA_K@Z
 *     ?RebindCompositionSurfaceBuffer@CContentResource@@QEAAJPEAVCCompositionSwapchainBuffer@@@Z
 *     NtBindCompositionSurface
 * Callees:
 *     ?GetActiveBuffer@CCompositionSurface@@IEBAPEAVCCompositionBuffer@@XZ
 */

__int64 __fastcall CCompositionSurface::Bind(
        CCompositionSurface *this,
        struct CCompositionBuffer *a2,
        unsigned __int64 *a3)
{
  __int64 v3; // rdx
  __int64 v4; // r9
  __int64 v5; // r10
  _QWORD *v6; // r11
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  _QWORD *v12; // rax

  if ( CCompositionSurface::GetActiveBuffer(this) )
  {
    LODWORD(v4) = -1073740528;
  }
  else
  {
    v7 = (_QWORD *)(v5 + 104);
    v8 = *(_QWORD *)(v5 + 104);
    v9 = (_QWORD *)(v3 + 24);
    if ( *(_QWORD *)(v8 + 8) != v5 + 104 )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    *(_QWORD *)(v3 + 32) = v7;
    *(_QWORD *)(v8 + 8) = v9;
    *v7 = v9;
    ++*(_DWORD *)(v5 + 120);
    v10 = *(_QWORD *)(v5 + 40) + 1LL;
    *(_QWORD *)(v5 + 40) = v10;
    *(_QWORD *)(v3 + 8) = *(_QWORD *)(v5 - 16);
    *(_QWORD *)(v3 + 16) = v10;
    v11 = 5LL;
    *(_BYTE *)(v3 + 40) = 1;
    *v6 = *(_QWORD *)(v5 + 40);
    v12 = (_QWORD *)(v5 + 56);
    do
    {
      *v12++ = v4;
      --v11;
    }
    while ( v11 );
    *(_DWORD *)(v5 + 96) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  return (unsigned int)v4;
}
