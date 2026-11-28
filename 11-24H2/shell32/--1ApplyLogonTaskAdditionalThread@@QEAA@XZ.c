/*
 * XREFs of ??1ApplyLogonTaskAdditionalThread@@QEAA@XZ @ 0x18022F984
 * Callers:
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804C255C (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     _CDesktopBrowser::_OnCreateApiSurface_::_1_::dtor$1 @ 0x1805F38F5 (_CDesktopBrowser--_OnCreateApiSurface_--_1_--dtor$1.c)
 * Callees:
 *     ?SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@@KK@Z @ 0x1801AFEC0 (-SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@.c)
 */

void __fastcall ApplyLogonTaskAdditionalThread::~ApplyLogonTaskAdditionalThread(
        ApplyLogonTaskAdditionalThread *this,
        __int64 a2)
{
  if ( *(int *)this < 5 )
    SetLogonTaskAdditionalThread(*(_DWORD *)this, a2, 0, 0);
}
