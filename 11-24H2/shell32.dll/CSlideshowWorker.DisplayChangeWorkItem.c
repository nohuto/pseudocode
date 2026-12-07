/*
 * XREFs of ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z
 *     ?ContainsFile@CFileSource@@QEAA_NPEBG@Z
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 *     ?Release@CFileSource@@QEAAKXZ
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     McTemplateU0zqqq_EtwEventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CSlideshowWorker::DisplayChangeWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3)
{
  unsigned int NextTimerDuration; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  int IsEnabled; // r14d
  _WORD *v10; // rsi
  CFileSource *FileSource; // rax
  CFileSource *v12; // r12
  bool v13; // bl
  int v15[4]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-258h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::GetImpl'::`2'::impl);
  NextTimerDuration = 0;
  *a2 = 0;
  IsEnabled = CSlideshowSettings::Load((CSlideshowWorker *)((char *)this + 16), 1);
  if ( IsEnabled < 0 )
  {
    goto LABEL_18;
  }
  v15[0] = 0;
  IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowWorker *)((char *)this + 16), v7, v15);
  if ( IsEnabled < 0 )
  {
    goto LABEL_18;
  }
  if ( !v15[0] )
  {
    *((_BYTE *)this + 592) = 1;
    goto LABEL_18;
  }
  memset_0(pszPath, 0, 0x208uLL);
  if ( CSlideshow::s_GetCurrentWallpaper((char *)pszPath) >= 0 && PathFileExistsW(pszPath) )
  {
    v10 = (_WORD *)((char *)this + 72);
  }
  else
  {
    v10 = (_WORD *)((char *)this + 72);
    if ( !*((_WORD *)this + 36)
      || !PathFileExistsW((LPCWSTR)this + 36)
      || (int)StringCchCopyW((char *)pszPath, 260LL, (char *)this + 72) < 0 )
    {
      goto LABEL_16;
    }
  }
  FileSource = CSlideshowSettings::GetFileSource((CSlideshowWorker *)((char *)this + 16));
  v12 = FileSource;
  if ( FileSource )
  {
    v13 = CFileSource::ContainsFile(FileSource, pszPath);
    CFileSource::Release(v12);
    if ( v13 )
    {
      CSlideshowWorker::_SendImages(this, (char *)pszPath, 1);
      if ( !a3 )
      {
        NextTimerDuration = CSlideshowWorker::_GetNextTimerDuration(this);
      }
      *a2 = NextTimerDuration;
      goto LABEL_18;
    }
  }
LABEL_16:
  *v10 = 0;
  if ( !a3 )
  {
    *a2 = 10;
  }
LABEL_18:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0zqqq_EtwEventWriteTransfer(v8, v7, L"CSlideshowWorker::DisplayChangeWorkItem", IsEnabled, *a2, a3);
  }
  return (unsigned int)IsEnabled;
}
