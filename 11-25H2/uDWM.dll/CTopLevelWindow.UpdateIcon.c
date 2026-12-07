/*
 * XREFs of ?UpdateIcon@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?Create@CBitmapSource@@SAJPEAUHICON__@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     IsOpenThemeDataPresent
 */

__int64 __fastcall CTopLevelWindow::UpdateIcon(CTopLevelWindow *this)
{
  struct CBitmapSource *v1; // rbx
  unsigned __int32 v3; // esi
  __int64 v4; // rax
  char v6; // r14
  char v7; // bp
  HICON v8; // rcx
  signed __int32 v9; // eax
  struct CBitmapSource *v10; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0LL;
  v10 = 0LL;
  v3 = 0;
  if ( !IsOpenThemeDataPresent() )
  {
    return v3;
  }
  v4 = *((_QWORD *)this + 67);
  if ( !v4 )
  {
    return v3;
  }
  v6 = *(_DWORD *)(v4 + 232) == 0;
  if ( (*((_DWORD *)this + 146) & 0x10000) == 0 || (v8 = *(HICON *)(*((_QWORD *)this + 89) + 152LL)) == 0LL )
  {
    v7 = 1;
    goto LABEL_6;
  }
  v7 = 0;
  v9 = CBitmapSource::Create(v8, &v10);
  v3 = v9;
  if ( v9 >= 0 )
  {
    v1 = v10;
LABEL_6:
    CImage::SetBitmapSource(*((CImage **)this + 67), v1);
    if ( v7 != v6 )
    {
      CVisual::SetDirtyFlags(this, 4096);
    }
    goto LABEL_8;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x146Du, 0LL);
  v1 = v10;
LABEL_8:
  if ( v1 )
  {
    CBaseObject::Release(v1);
  }
  return v3;
}
