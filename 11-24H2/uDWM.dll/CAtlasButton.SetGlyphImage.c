/*
 * XREFs of ?SetGlyphImage@CAtlasButton@@QEAAXPEAVCBitmapSource@@W4VerticalAlignment@1@H@Z
 * Callers:
 *     ?DrawStateW@CButton@@AEAAXPEAVCAtlasButton@@W4ButtonStates@1@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetDirtyFlags@CAtlasedImage@@IEAAXKK@Z
 */

void __fastcall CAtlasButton::SetGlyphImage(__int64 a1, CMILRefCountBase *a2, __int64 a3, int a4)
{
  CBaseObject *v6; // rcx

  v6 = *(CBaseObject **)(a1 + 128);
  if ( v6 != a2 || *(_DWORD *)(a1 + 136) != 1 || a4 != *(_DWORD *)(a1 + 140) )
  {
    *(_DWORD *)(a1 + 136) = 1;
    if ( v6 )
    {
      CBaseObject::Release(v6);
    }
    *(_QWORD *)(a1 + 128) = a2;
    if ( a2 )
    {
      CMILRefCountBase::AddRef(a2);
    }
    CAtlasedImage::SetDirtyFlags((CAtlasedImage *)a1, 1, 0x2000u);
  }
}
