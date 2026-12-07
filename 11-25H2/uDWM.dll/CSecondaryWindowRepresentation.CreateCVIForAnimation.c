/*
 * XREFs of ?CreateCVIForAnimation@CSecondaryWindowRepresentation@@QEAAPEAVCCachedVisualImageProxy@@_N@Z
 * Callers:
 *     ?EnsureRenderData@CTopLevelWindow3D@@AEAAJXZ
 * Callees:
 *     ?CreateCachedVisualImageProxy@CCompositor@@QEAAJPEAPEAVCCachedVisualImageProxy@@@Z
 *     ?EnsureOwnedWindowVisual@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?Freeze@CCachedVisualImageProxy@@QEAAJXZ
 *     ?GetRelativeWindowRect@CSecondaryWindowRepresentation@@QEBA?AUtagRECT@@XZ
 *     ?GetRepresentationWindowData@CWindowRepresentation@@QEBAPEAVCWindowData@@XZ
 *     ?GetRootVisualNoAddRef@CTopLevelWindow@@QEAAPEAVCVisual@@W4TLWRootVisualType@@@Z
 *     ?GetTLWRootVisualType@CSecondaryWindowRepresentation@@AEAA?AW4TLWRootVisualType@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Update@CCachedVisualImageProxy@@QEAAJAEBUD2D_RECT_F@@AEBUD2D_SIZE_F@@PEBVCRectResourceProxy@@PEBVCSizeResourceProxy@@PEAVCVisualProxy@@W4Enum@MilBrushMappingMode@@@Z
 *     __security_check_cookie
 */

struct CCachedVisualImageProxy *__fastcall CSecondaryWindowRepresentation::CreateCVIForAnimation(
        CSecondaryWindowRepresentation *this,
        char a2)
{
  char v3; // bl
  signed __int32 v5; // eax
  CCachedVisualImageProxy *v6; // rdi
  __int64 v7; // rax
  __int64 RootVisualNoAddRef; // rbp
  int TLWRootVisualType; // eax
  _QWORD *v10; // r8
  __int64 v11; // rax
  unsigned int v13; // r9d
  CCachedVisualImageProxy *v14; // [rsp+40h] [rbp-48h] BYREF
  struct tagRECT v15; // [rsp+48h] [rbp-40h] BYREF
  __int128 v16; // [rsp+58h] [rbp-30h] BYREF

  v3 = 0;
  v14 = 0LL;
  CSecondaryWindowRepresentation::GetRelativeWindowRect(this, &v15);
  v5 = CCompositor::CreateCachedVisualImageProxy(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6), &v14);
  v6 = v14;
  if ( v5 < 0 )
  {
    v13 = 828;
  }
  else
  {
    v7 = 0LL;
    v16 = 0LL;
    do
    {
      *(float *)((char *)&v16 + v7) = (float)*(int *)((char *)&v15.left + v7);
      v7 += 4LL;
    }
    while ( v7 < 16 );
    CSecondaryWindowRepresentation::EnsureOwnedWindowVisual(this);
    RootVisualNoAddRef = *((_QWORD *)this + 6);
    if ( *((_QWORD *)CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)this + 64))
         + 55) )
    {
      TLWRootVisualType = CSecondaryWindowRepresentation::GetTLWRootVisualType((__int64)this);
      RootVisualNoAddRef = CTopLevelWindow::GetRootVisualNoAddRef(v10, TLWRootVisualType);
    }
    if ( RootVisualNoAddRef )
    {
      v11 = *(_QWORD *)(RootVisualNoAddRef + 16);
    }
    else
    {
      v11 = 0LL;
    }
    v14 = 0LL;
    v5 = CCachedVisualImageProxy::Update((__int64)v6, (__int64)&v16, (__int64)&v14, 0LL, 0LL, v11, 0);
    if ( v5 >= 0 )
    {
      if ( a2 )
      {
        CCachedVisualImageProxy::Freeze(v6);
        v3 = 1;
      }
      *((_BYTE *)this + 417) = v3;
      return v6;
    }
    v13 = 851;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, v13, 0LL);
  if ( v6 )
  {
    CBaseObject::Release(v6);
    return 0LL;
  }
  return v6;
}
