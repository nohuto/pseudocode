/*
 * XREFs of ?Initialize@CImmersiveWindowIconic@@IEAAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_N@Z
 * Callers:
 *     ?Create@CImmersiveWindowIconic@@SAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_NPEAPEAV1@@Z
 * Callees:
 *     ?_GetIconicResourceNoRef@CImmersiveIconicBitmapRegistry@@AEAAPEAVCImmersiveIconicResource@1@PEAUHWND__@@@Z
 *     ?_UpdateSolidFill@CImmersiveWindowIconic@@AEAAJXZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?GetBitmapSourceNoRef@CImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAAPEAVCBitmapSource@@W4IconicRepresentationType@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?GetImmersiveIconContainerSize@CImmersiveIconicBitmapRegistry@@SAHW4DEVICE_SCALE_FACTOR@@W4IconicRepresentationType@@@Z
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?LoadIconW@CImmersiveWindowIconic@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterIconicRepresentation@CImmersiveIconicBitmapRegistry@@QEAAJPEAVCImmersiveWindowIconic@@HW4DEVICE_SCALE_FACTOR@@_NPEAW4IconicRepresentationType@@3@Z
 *     ?SetBitmap@CImmersiveWindowIconic@@QEAAJPEAVCBitmapSource@@_N@Z
 *     ?SetRepresentationType@CImmersiveWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveWindowIconic::Initialize(
        CImmersiveWindowIconic *this,
        HWND *a2,
        int a3,
        __int32 a4,
        int a5)
{
  CDesktopManager *v7; // rax
  CImmersiveIconicBitmapRegistry *v10; // r15
  signed __int32 v11; // eax
  unsigned __int32 v12; // ebx
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  int ImmersiveIconContainerSize; // eax
  int v16; // edx
  LONG v17; // eax
  int v18; // esi
  struct CBitmapSource *BitmapSourceNoRef; // rbx
  CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *IconicResourceNoRef; // rax
  signed __int32 v21; // eax
  signed __int32 IconW; // eax
  signed __int32 v23; // eax
  signed __int32 v24; // eax
  void *v26; // [rsp+20h] [rbp-48h]
  int v27; // [rsp+88h] [rbp+20h] BYREF

  *((_BYTE *)this + 280) = a5;
  v7 = CDesktopManager::s_pDesktopManagerInstance;
  *((_QWORD *)this + 30) = a2;
  *((_DWORD *)this + 66) = 5;
  *((_DWORD *)this + 69) = a4;
  v10 = (CImmersiveIconicBitmapRegistry *)*((_QWORD *)v7 + 29);
  v11 = CContainerVisual::Initialize((CBaseObject **)this);
  v12 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x42u, 0LL);
    return v12;
  }
  v13 = CImage::Create((struct CImage **)this + 31);
  v12 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x44u, 0LL);
    return v12;
  }
  *(_BYTE *)(*((_QWORD *)this + 30) + 738LL) |= 2u;
  if ( !a3 )
  {
    goto LABEL_13;
  }
  v27 = 0;
  a5 = 0;
  LOBYTE(v26) = *((_BYTE *)this + 280);
  v14 = CImmersiveIconicBitmapRegistry::RegisterIconicRepresentation(
          v10,
          this,
          a3,
          (enum DEVICE_SCALE_FACTOR)a4,
          v26,
          (enum IconicRepresentationType *)&v27,
          (enum IconicRepresentationType *)&a5);
  v12 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x4Cu, 0LL);
    return v12;
  }
  ImmersiveIconContainerSize = CImmersiveIconicBitmapRegistry::GetImmersiveIconContainerSize(a4, a5);
  v16 = a5;
  *((_DWORD *)this + 67) = ImmersiveIconContainerSize - 2;
  v17 = CImmersiveIconicBitmapRegistry::GetImmersiveIconContainerSize(a4, v16);
  v18 = v27;
  *((_DWORD *)this + 68) = v17;
  if ( v18 == 1 )
  {
    CVisual::SetSize(this, v17, v17);
    CImmersiveWindowIconic::_UpdateSolidFill(this);
  }
  else
  {
    BitmapSourceNoRef = 0LL;
    IconicResourceNoRef = CImmersiveIconicBitmapRegistry::_GetIconicResourceNoRef(v10, a2[5]);
    if ( IconicResourceNoRef )
    {
      BitmapSourceNoRef = CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::GetBitmapSourceNoRef(
                            IconicResourceNoRef,
                            v18,
                            a4);
    }
    *((_DWORD *)this + 68) = *((_DWORD *)BitmapSourceNoRef + 6);
    (*(void (__fastcall **)(CImmersiveWindowIconic *))(*(_QWORD *)this + 80LL))(this);
    CImmersiveWindowIconic::SetBitmap(this, BitmapSourceNoRef);
  }
  v21 = CImmersiveWindowIconic::SetRepresentationType(this, v18, 0);
  v12 = v21;
  if ( v21 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x60u, 0LL);
  }
  else
  {
LABEL_13:
    IconW = CImmersiveWindowIconic::LoadIconW(this);
    v12 = IconW;
    if ( IconW < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, IconW, 0x65u, 0LL);
    }
    else
    {
      v23 = CContainerVisual::AddChild(this, *((CMILRefCountBase ****)this + 31));
      v12 = v23;
      if ( v23 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v23, 0x66u, 0LL);
      }
      else
      {
        v24 = (*(__int64 (__fastcall **)(CImmersiveWindowIconic *))(*(_QWORD *)this + 48LL))(this);
        v12 = v24;
        if ( v24 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v24, 0x67u, 0LL);
        }
      }
    }
  }
  return v12;
}
