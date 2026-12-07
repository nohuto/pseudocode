/*
 * XREFs of ?EnsureImages@CTopLevelWindow@@SAJXZ
 * Callers:
 *     ?LoadTheme@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Create@CBitmapSource@@SAJPEAUHINSTANCE__@@PEAXHPEAPEAV1@@Z
 *     ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 *     ?CreateGlyphsFromAtlas@CTopLevelWindow@@CAJQEAX@Z
 *     ?EnsureWindowFrames@CTopLevelWindow@@CAJXZ
 *     ?GetNCAreaHelper@CTopLevelWindow@@CAJPEAXPEBH1PEAUWindowFrame@1@2@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReadSystemColors@CTopLevelWindow@@SAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ReleaseDecoderCopyBuffers@CBitmapSource@@QEAA_NXZ
 *     __security_check_cookie
 */

__int64 CTopLevelWindow::EnsureImages(void)
{
  unsigned __int32 v0; // ebx
  void *v1; // rdi
  void *v2; // rbp
  void *v3; // r14
  HINSTANCE v4; // rsi
  signed __int32 NCAreaHelper; // eax
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  signed __int32 v10; // eax
  CMILRefCountBase *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int iPropId; // [rsp+20h] [rbp-58h]
  MARGINS pMargins; // [rsp+48h] [rbp-30h] BYREF

  v0 = 0;
  if ( !dword_180131DE0 )
  {
    v1 = (void *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 70);
    v2 = (void *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 137);
    v3 = (void *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 138);
    v4 = (HINSTANCE)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 136);
    NCAreaHelper = CTopLevelWindow::EnsureWindowFrames();
    v0 = NCAreaHelper;
    if ( NCAreaHelper < 0 )
    {
      iPropId = 775;
      goto LABEL_8;
    }
    NCAreaHelper = CBitmapSource::Create(v4, v1, v6, &CTopLevelWindow::s_pbsNonClientAtlas);
    v0 = NCAreaHelper;
    if ( NCAreaHelper < 0 )
    {
      iPropId = 782;
      goto LABEL_8;
    }
    NCAreaHelper = CBitmapSource::Create(v4, v2, v7, &CTopLevelWindow::s_pbsTouchAtlas);
    v0 = NCAreaHelper;
    if ( NCAreaHelper < 0 )
    {
      iPropId = 789;
      goto LABEL_8;
    }
    NCAreaHelper = CBitmapSource::Create(v4, v3, v8, &CTopLevelWindow::s_pbsPenAtlas);
    v0 = NCAreaHelper;
    if ( NCAreaHelper < 0 )
    {
      iPropId = 796;
      goto LABEL_8;
    }
    CBitmapSource::ReleaseDecoderCopyBuffers(CTopLevelWindow::s_pbsTouchAtlas);
    CBitmapSource::ReleaseDecoderCopyBuffers(CTopLevelWindow::s_pbsPenAtlas);
    NCAreaHelper = CTopLevelWindow::GetNCAreaHelper(
                     v1,
                     &dword_18010E6F0,
                     (int *)&dword_18010F2B0,
                     *(struct CTopLevelWindow::WindowFrame **)CTopLevelWindow::s_rgpwfWindowFrames,
                     *(struct CTopLevelWindow::WindowFrame **)(CTopLevelWindow::s_rgpwfWindowFrames + 8));
    v0 = NCAreaHelper;
    if ( NCAreaHelper < 0 )
    {
      iPropId = 848;
LABEL_8:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, NCAreaHelper, iPropId, 0LL);
      return v0;
    }
    NCAreaHelper = CTopLevelWindow::GetNCAreaHelper(
                     v1,
                     &dword_18010E7B0,
                     (int *)&dword_18010E808,
                     *(struct CTopLevelWindow::WindowFrame **)(CTopLevelWindow::s_rgpwfWindowFrames + 16),
                     *(struct CTopLevelWindow::WindowFrame **)(CTopLevelWindow::s_rgpwfWindowFrames + 24));
    v0 = NCAreaHelper;
    if ( NCAreaHelper < 0 )
    {
      iPropId = 892;
      goto LABEL_8;
    }
    CTopLevelWindow::ReadSystemColors();
    NCAreaHelper = CTopLevelWindow::GetNCAreaHelper(
                     v1,
                     &dword_18010F2C0,
                     (int *)&dword_18010F2B0,
                     *(struct CTopLevelWindow::WindowFrame **)(CTopLevelWindow::s_rgpwfWindowFrames + 32),
                     *(struct CTopLevelWindow::WindowFrame **)(CTopLevelWindow::s_rgpwfWindowFrames + 40));
    v0 = NCAreaHelper;
    if ( NCAreaHelper < 0 )
    {
      iPropId = 933;
      goto LABEL_8;
    }
    NCAreaHelper = CTopLevelWindow::CreateGlyphsFromAtlas(v1);
    v0 = NCAreaHelper;
    if ( NCAreaHelper < 0 )
    {
      iPropId = 936;
      goto LABEL_8;
    }
    pMargins = 0LL;
    v10 = CTopLevelWindow::CreateBitmapsFromAtlasImageStrip(v1, 45, 1u, &pMargins);
    v0 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x3AEu, 0LL);
      return v0;
    }
    NCAreaHelper = GetThemeMargins(v1, 0LL, 45, 0, 3602, 0LL, &pMargins);
    v0 = NCAreaHelper;
    if ( NCAreaHelper < 0 )
    {
      iPropId = 947;
      goto LABEL_8;
    }
    v11 = 0LL;
    v12 = 0LL;
    v13 = 6LL;
    MEMORY[0x30] = pMargins;
    do
    {
      v14 = *(_QWORD *)(v12 + CTopLevelWindow::s_rgpwfWindowFrames);
      if ( v14 )
      {
        *(_QWORD *)(v14 + 1840) = v11;
        CMILRefCountBase::AddRef(v11);
      }
      v12 += 8LL;
      --v13;
    }
    while ( v13 );
    CBaseObject::Release(v11);
  }
  return v0;
}
