/*
 * XREFs of ?ApplyCurrentClip@CD2DTarget@@QEAAXXZ
 * Callers:
 *     ?ApplyState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?DrawCustomCallbackRendererInternal@CD2DContext@@AEAAJPEAUID2D1PrivateCompositorRenderer@@@Z
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?PopLayer@CD2DContext@@UEAAXPEBVID2DContextOwner@@@Z
 *     ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?PopTarget@CD2DContext@@UEAAJPEAVID2DContextOwner@@PEAPEAVIDeviceTarget@@@Z
 *     ?PushLayer@CD2DContext@@UEAAXPEBVID2DContextOwner@@AEBUD2D_RECT_F@@PEAUID2D1Geometry@@PEAUD2D_MATRIX_3X2_F@@MW4D2D1_ANTIALIAS_MODE@@W4D2D1_LAYER_OPTIONS1@@W4D2D1_PRIMITIVE_BLEND@@@Z
 *     ?PushTarget@CD2DContext@@UEAAJPEAVID2DContextOwner@@PEAVIDeviceTarget@@@Z
 *     ?RestoreState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD2DTarget::ApplyCurrentClip(CD2DTarget *this)
{
  bool v2; // zf
  unsigned int v3; // ebp
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int128 v6; // xmm0
  __int64 v7; // rax
  __int64 v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  if ( *((_BYTE *)this + 77) )
  {
    v2 = *((_BYTE *)this + 78) == 0;
    v3 = *((_DWORD *)this + 17);
    *((_DWORD *)this + 17) = v3;
    if ( !v2 )
    {
      v4 = *((_QWORD *)this + 2);
      v9 = *(_OWORD *)&_xmm;
      v10 = 0LL;
      (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(v4 + 200) + 240LL))(*(_QWORD *)(v4 + 200), &v9);
      v5 = *(_QWORD *)(v4 + 208);
      *(_BYTE *)(v4 + 439) = 0;
      v6 = *(_OWORD *)((char *)this + 52);
      *(_DWORD *)(v4 + 416) = v3;
      *(_OWORD *)(v4 + 400) = v6;
      (*(void (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v5 + 80LL))(v5, (char *)this + 52, v3);
    }
    *((_BYTE *)this + 77) = 1;
  }
  else
  {
    v7 = *((_QWORD *)this + 2);
    v8 = *(_QWORD *)(v7 + 208);
    *(_BYTE *)(v7 + 439) = 1;
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 80LL))(v8, 0LL, 1LL);
  }
}
