/*
 * XREFs of ?GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWallpaperHelper@23@XZ @ 0x1801757F0
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801758D0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180176350 (-GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1_::_1_::catch$16 @ 0x180284E88 (_SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$__ea_180284E88.c)
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ @ 0x18005AD1C (--1_Init_once_completer@std@@QEAA@XZ.c)
 *     _lambda_d62d06b842043f1a59a233d09cef324a_::operator() @ 0x1801741FC (_lambda_d62d06b842043f1a59a233d09cef324a_--operator().c)
 */

_RTL_RUN_ONCE *__fastcall SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper(
        _RTL_RUN_ONCE *this)
{
  _RTL_RUN_ONCE *v2; // rdi
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF
  BOOL v5; // [rsp+40h] [rbp+8h] BYREF
  _RTL_RUN_ONCE *v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = this;
  v2 = this + 34;
  v5 = 0;
  if ( !__std_init_once_begin_initialize(this + 34, 0, &v5, 0LL) )
    abort();
  if ( v5 )
  {
    v4[0] = v2;
    v4[1] = 0LL;
    lambda_d62d06b842043f1a59a233d09cef324a_::operator()((__int64 *)&v6);
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)v4);
  }
  return this + 37;
}
