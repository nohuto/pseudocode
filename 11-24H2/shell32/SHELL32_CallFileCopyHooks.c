/*
 * XREFs of SHELL32_CallFileCopyHooks @ 0x1801B0480
 * Callers:
 *     <none>
 * Callees:
 *     CallCopyHooks @ 0x1801B04D8 (CallCopyHooks.c)
 */

__int64 __fastcall SHELL32_CallFileCopyHooks(
        __int64 a1,
        unsigned int a2,
        __int16 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7)
{
  return CallCopyHooks(&g_hdpaFileCopyHooks, L"Directory\\shellex\\CopyHookHandlers", a1, a2, a3, a4, a5, a6, a7);
}
