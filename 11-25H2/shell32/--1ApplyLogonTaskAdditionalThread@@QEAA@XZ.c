/*
 * XREFs of ??1ApplyLogonTaskAdditionalThread@@QEAA@XZ @ 0x18022C4D4
 * Callers:
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804CDF7C (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     _CDesktopBrowser::_OnCreateApiSurface_::_1_::dtor$1 @ 0x18060A830 (_CDesktopBrowser--_OnCreateApiSurface_--_1_--dtor$1.c)
 * Callees:
 *     ?SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@@KK@Z @ 0x1801A9BC0 (-SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@.c)
 */

void __fastcall ApplyLogonTaskAdditionalThread::~ApplyLogonTaskAdditionalThread(
        ApplyLogonTaskAdditionalThread *this,
        __int64 a2)
{
  if ( *(int *)this < 5 )
    SetLogonTaskAdditionalThread(*(_DWORD *)this, a2, 0, 0);
}
