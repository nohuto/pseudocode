/*
 * XREFs of std::call_once__lambda_6ac795ef426083f9409f8aad095400fb___ @ 0x18005936C
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800258D0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWallpaperHelper@23@XZ @ 0x180059330 (-GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWal.c)
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ @ 0x1800AE0FC (--1_Init_once_completer@std@@QEAA@XZ.c)
 *     _lambda_6ac795ef426083f9409f8aad095400fb_::operator() @ 0x1801CED38 (_lambda_6ac795ef426083f9409f8aad095400fb_--operator().c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::call_once__lambda_6ac795ef426083f9409f8aad095400fb___(_RTL_RUN_ONCE *a1, __int64 a2)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF

  fPending = 0;
  if ( !__std_init_once_begin_initialize(a1, 0, &fPending, 0LL) )
    abort();
  if ( fPending )
  {
    v4[0] = a1;
    lambda_6ac795ef426083f9409f8aad095400fb_::operator()(a2);
    v4[1] = 0LL;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)v4);
  }
}
