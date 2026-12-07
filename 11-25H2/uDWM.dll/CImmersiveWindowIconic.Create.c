/*
 * XREFs of ?Create@CImmersiveWindowIconic@@SAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_NPEAPEAV1@@Z
 * Callers:
 *     ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callees:
 *     ??0CImmersiveWindowIconic@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?IconicRepresentationDestroyed@CImmersiveIconicBitmapRegistry@@QEAAXPEAVCWindowData@@@Z
 *     ?Initialize@CImmersiveWindowIconic@@IEAAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CImmersiveWindowIconic::Create(
        HWND *a1,
        int a2,
        __int32 a3,
        char a4,
        struct CImmersiveWindowIconic **a5)
{
  CImmersiveWindowIconic *v9; // rax
  CImmersiveWindowIconic *v10; // rax
  CBaseObject *v11; // rdi
  signed __int32 v12; // eax
  unsigned int v13; // ebx
  int v15; // [rsp+20h] [rbp-28h]

  v9 = (CImmersiveWindowIconic *)DefaultHeap::AllocClear(0x120uLL);
  if ( v9 && (v10 = CImmersiveWindowIconic::CImmersiveWindowIconic(v9), (v11 = v10) != 0LL) )
  {
    LOBYTE(v15) = a4;
    v12 = CImmersiveWindowIconic::Initialize(v10, a1, a2, a3, v15);
    v13 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x24u, 0LL);
      CImmersiveIconicBitmapRegistry::IconicRepresentationDestroyed(
        *((CImmersiveIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance + 29),
        a1);
      CBaseObject::Release(v11);
    }
    else
    {
      *a5 = v11;
    }
  }
  else
  {
    v13 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x22u, 0LL);
  }
  return v13;
}
