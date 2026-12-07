/*
 * XREFs of ?ResizeView@CDesktopPositioner@@WBA@EAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 */

__int64 __fastcall CDesktopPositioner::ResizeView(
        __int64 a1,
        struct IApplicationView *a2,
        struct tagSIZE a3,
        struct tagSIZE a4)
{
  return CDesktopPositioner::ResizeView((CDesktopPositioner *)(a1 - 16), a2, a3, a4);
}
