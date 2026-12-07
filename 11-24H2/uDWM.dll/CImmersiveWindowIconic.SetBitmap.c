/*
 * XREFs of ?SetBitmap@CImmersiveWindowIconic@@QEAAJPEAVCBitmapSource@@_N@Z
 * Callers:
 *     ?Initialize@CImmersiveWindowIconic@@IEAAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_N@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnIconUpdated@CImmersiveWindowIconic@@QEAAJ_N@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CImmersiveWindowIconic::SetBitmap(CImmersiveWindowIconic *this, struct CBitmapSource *a2)
{
  CBaseObject *v4; // rcx
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx

  v4 = (CBaseObject *)*((_QWORD *)this + 32);
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  *((_QWORD *)this + 32) = a2;
  if ( a2 )
  {
    CMILRefCountBase::AddRef(a2);
  }
  v5 = CImmersiveWindowIconic::OnIconUpdated(this, 0);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0xD8u, 0LL);
  }
  return v6;
}
