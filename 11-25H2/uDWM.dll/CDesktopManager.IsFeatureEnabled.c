/*
 * XREFs of ?IsFeatureEnabled@CDesktopManager@@SA_NW4DwmFeature@1@@Z
 * Callers:
 *     ?GetGlobalState@CWindowList@@AEAAJPEAUMILCMD_DWM_REDIRECTION_GETGLOBALSTATE@@@Z
 *     ?IsLivePreviewAllowed@CDesktopManager@@SA_NXZ
 *     ?ShouldShowTransition@CTopLevelWindow3D@@QEAA_NXZ
 * Callees:
 *     ?SLGetHelper@@YA_NPEBG@Z
 */

char __fastcall CDesktopManager::IsFeatureEnabled(int a1)
{
  char v1; // bl
  __int64 v2; // rdi
  _BYTE *v4; // rsi
  const unsigned __int16 **v5; // r14
  __int64 v6; // rbp

  v1 = 0;
  v2 = a1;
  if ( !byte_180130C88 )
  {
    v4 = byte_1801340E0;
    v5 = (const unsigned __int16 **)off_1801043B0;
    v6 = 3LL;
    do
    {
      *v4++ = SLGetHelper(*v5++);
      --v6;
    }
    while ( v6 );
    byte_180130C88 = 1;
  }
  if ( (unsigned int)v2 < 3 )
  {
    return byte_1801340E0[v2];
  }
  if ( (int)v2 >= 0 )
  {
    return SLGetHelper(off_1801043B0[v2]);
  }
  return v1;
}
