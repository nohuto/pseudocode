/*
 * XREFs of ?LoadIconW@CImmersiveWindowIconic@@AEAAJXZ
 * Callers:
 *     ?Initialize@CImmersiveWindowIconic@@IEAAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_N@Z
 *     ?OnIconUpdated@CImmersiveWindowIconic@@QEAAJ_N@Z
 * Callees:
 *     ?_GetIconicResourceNoRef@CImmersiveIconicBitmapRegistry@@AEAAPEAVCImmersiveIconicResource@1@PEAUHWND__@@@Z
 *     ?_UpdateSolidFill@CImmersiveWindowIconic@@AEAAJXZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?GetBitmapSourceNoRef@CImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAAPEAVCBitmapSource@@W4IconicRepresentationType@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetSize@CVisual@@UEAAXPEBUtagSIZE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveWindowIconic::LoadIconW(CImmersiveWindowIconic *this)
{
  int v1; // ebx
  __int64 v3; // rdx
  CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *IconicResourceNoRef; // rax
  CMILRefCountBase *BitmapSourceNoRef; // rax
  struct tagSIZE *v6; // rsi
  struct tagPOINT v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 66);
  if ( v1 == 2 || (unsigned int)(*((_DWORD *)this + 66) - 3) <= 1 )
  {
    v3 = *((_QWORD *)this + 30);
    v8.x = 0;
    v8.y = 0;
    IconicResourceNoRef = CImmersiveIconicBitmapRegistry::_GetIconicResourceNoRef(
                            *((CImmersiveIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance + 29),
                            *(HWND *)(v3 + 40));
    if ( IconicResourceNoRef )
    {
      BitmapSourceNoRef = CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::GetBitmapSourceNoRef(
                            IconicResourceNoRef,
                            v1,
                            *((_DWORD *)this + 69));
      v6 = (struct tagSIZE *)BitmapSourceNoRef;
      if ( BitmapSourceNoRef )
      {
        CMILRefCountBase::AddRef(BitmapSourceNoRef);
        (*(void (__fastcall **)(CImmersiveWindowIconic *, struct tagSIZE *))(*(_QWORD *)this + 80LL))(this, v6 + 3);
        CImmersiveWindowIconic::_UpdateSolidFill(this);
        CVisual::SetSize(*((CVisual **)this + 31), v6 + 3);
        CVisual::SetOffset(*((struct tagPOINT **)this + 31), &v8);
        CImage::SetBitmapSource(*((CImage **)this + 31), (struct CBitmapSource *)v6);
        CBaseObject::Release((CBaseObject *)v6);
      }
    }
  }
  return 0LL;
}
