/*
 * XREFs of ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ @ 0x1801DBEC8
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x1801DC280 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x1801DBE78 (-DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ.c)
 */

__int64 __fastcall EnterpriseChromeManager::EnsureEventHooks(EnterpriseChromeManager *this)
{
  DWORD *v2; // rsi
  unsigned int v3; // edi
  HWINEVENTHOOK *v4; // rbx
  HWINEVENTHOOK v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (DWORD *)&unk_1804312A0;
  v3 = 0;
  v4 = (HWINEVENTHOOK *)((char *)this + 344);
  while ( v3 < 3 )
  {
    if ( !*v4 )
    {
      v5 = SetWinEventHook(*v2, *v2, 0LL, g_winEventProc, 0, 0, 1u);
      *v4 = v5;
      if ( !v5 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x109,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
          (const char *)0x8007000ELL);
        EnterpriseChromeManager::DestroyEventHooks(this);
        return 2147942414LL;
      }
    }
    ++v3;
    ++v4;
    ++v2;
  }
  return 0LL;
}
