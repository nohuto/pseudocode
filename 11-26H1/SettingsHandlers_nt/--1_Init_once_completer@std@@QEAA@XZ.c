/*
 * XREFs of ??1_Init_once_completer@std@@QEAA@XZ @ 0x18005AD1C
 * Callers:
 *     ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z @ 0x180056F18 (--$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     ?GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWallpaperHelper@23@XZ @ 0x1801757F0 (-GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWal.c)
 *     std::call_once__lambda_f6b2410fe9a583a900f9abc6e054a1ad___ @ 0x1801ABA24 (std--call_once__lambda_f6b2410fe9a583a900f9abc6e054a1ad___.c)
 *     _std::call_once__lambda_f6b2410fe9a583a900f9abc6e054a1ad____::_1_::dtor$0 @ 0x180286781 (_std--call_once__lambda_f6b2410fe9a583a900f9abc6e054a1ad____--_1_--dtor$0.c)
 * Callees:
 *     __std_init_once_link_alternate_names_and_abort @ 0x180011168 (__std_init_once_link_alternate_names_and_abort.c)
 */

void __fastcall std::_Init_once_completer::~_Init_once_completer(std::_Init_once_completer *this)
{
  if ( !InitOnceComplete(*(LPINIT_ONCE *)this, *((_DWORD *)this + 2), 0LL) )
    _std_init_once_link_alternate_names_and_abort();
}
