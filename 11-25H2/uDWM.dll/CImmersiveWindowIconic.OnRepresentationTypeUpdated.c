/*
 * XREFs of ?OnRepresentationTypeUpdated@CImmersiveWindowIconic@@QEAAJH@Z
 * Callers:
 *     ?OnRepresentationTypeUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 * Callees:
 *     ?RegisterIconicRepresentation@CImmersiveIconicBitmapRegistry@@QEAAJPEAVCImmersiveWindowIconic@@HW4DEVICE_SCALE_FACTOR@@_NPEAW4IconicRepresentationType@@3@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRepresentationType@CImmersiveWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 */

__int64 __fastcall CImmersiveWindowIconic::OnRepresentationTypeUpdated(CImmersiveWindowIconic *this, int a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  void *v6; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  LOBYTE(v6) = *((_BYTE *)this + 280);
  v3 = CImmersiveIconicBitmapRegistry::RegisterIconicRepresentation(
         *((CImmersiveIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance + 29),
         this,
         a2,
         (enum DEVICE_SCALE_FACTOR)*((_DWORD *)this + 69),
         v6,
         (enum IconicRepresentationType *)&v8,
         0LL);
  if ( v3 < 0 )
  {
    v4 = 225LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"clientcore\\windows\\dwm\\udwm\\immersivewindowiconic.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = CImmersiveWindowIconic::SetRepresentationType(this, v8, 1);
  if ( v3 < 0 )
  {
    v4 = 226LL;
    goto LABEL_3;
  }
  return 0LL;
}
