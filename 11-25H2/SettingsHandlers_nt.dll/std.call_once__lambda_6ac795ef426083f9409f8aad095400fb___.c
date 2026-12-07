/*
 * XREFs of std::call_once__lambda_6ac795ef426083f9409f8aad095400fb___
 * Callers:
 *     ?GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWallpaperHelper@23@XZ
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ
 *     _lambda_6ac795ef426083f9409f8aad095400fb_::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::call_once__lambda_6ac795ef426083f9409f8aad095400fb___(_RTL_RUN_ONCE *a1, __int64 *a2)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF

  fPending = 0;
  if ( !__std_init_once_begin_initialize(a1, 0, &fPending, 0LL) )
  {
    abort();
  }
  if ( fPending )
  {
    v4[0] = a1;
    lambda_6ac795ef426083f9409f8aad095400fb_::operator()(a2);
    v4[1] = 0LL;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)v4);
  }
}
