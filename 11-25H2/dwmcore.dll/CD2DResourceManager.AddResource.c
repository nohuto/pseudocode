/*
 * XREFs of ?AddResource@CD2DResourceManager@@QEAAXPEAVCD2DResource@@@Z
 * Callers:
 *     ?Create@CD2DEffect@@SAJPEAVCD2DResourceManager@@PEAUID2D1Effect@@PEAPEAV1@@Z
 *     ?Create@CD2DGenericInk@@SAJPEAVCD2DResourceManager@@PEAUIDCompositionDirectInkWetStrokePartner@@PEAPEAV1@@Z
 *     ?Create@CD2DInk@@SAJPEAVCD2DResourceManager@@PEAUID2D1Ink@@PEAUID2D1InkStyle@@PEAPEAV1@@Z
 *     ?Initialize@CD2DResource@@MEAAJXZ
 *     ?Initialize@CDeviceTextureTarget@@MEAAJXZ
 *     ?Initialize@CSecondaryD2DBitmap@@MEAAJXZ
 * Callees:
 *     ?AddHwProtectedResource@CD2DContext@@IEAAXXZ
 *     ?IsHardwareProtected@CD2DBitmap@@UEBA_NXZ
 *     ?IsHardwareProtected@CDeviceTextureTarget@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD2DResourceManager::AddResource(CD2DResourceManager *this, struct CD2DResource *a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rcx
  __int64 v6; // rax
  bool (__fastcall *v7)(CDeviceTextureTarget *); // rax
  bool IsHardwareProtected; // al

  v3 = (_QWORD *)((char *)a2 + 56);
  v4 = *(_QWORD *)this;
  if ( *(CD2DResourceManager **)(v4 + 8) != this )
  {
    __fastfail(3u);
  }
  *v3 = v4;
  *((_QWORD *)a2 + 8) = this;
  *(_QWORD *)(v4 + 8) = v3;
  *(_QWORD *)this = v3;
  v6 = *(_QWORD *)a2;
  *((_BYTE *)a2 + 48) = 1;
  v7 = *(bool (__fastcall **)(CDeviceTextureTarget *))(v6 + 56);
  if ( v7 == CD2DBitmap::IsHardwareProtected )
  {
    IsHardwareProtected = CD2DBitmap::IsHardwareProtected(a2);
  }
  else if ( v7 == CDeviceTextureTarget::IsHardwareProtected )
  {
    IsHardwareProtected = CDeviceTextureTarget::IsHardwareProtected(a2);
  }
  else
  {
    IsHardwareProtected = v7(a2);
  }
  if ( IsHardwareProtected )
  {
    *((_BYTE *)a2 + 50) = 1;
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct CD2DResource *))(*(_QWORD *)a2 + 48LL))(a2) )
  {
    ++*((_DWORD *)this + 4);
    if ( *((_BYTE *)a2 + 50) )
    {
      CD2DContext::AddHwProtectedResource(*((CD2DContext **)this + 3));
    }
  }
}
