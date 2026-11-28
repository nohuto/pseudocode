/*
 * XREFs of ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z @ 0x18022E4FC
 * Callers:
 *     ?GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180191B50 (-GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180191E90 (-GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180199370 (-GetValue@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetItemPath(struct IShellItem *a1, struct IShellItem *a2, unsigned __int16 **a3)
{
  *a3 = 0LL;
  CoTaskMemFree(0LL);
  *a3 = 0LL;
  return ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))a2->lpVtbl->GetDisplayName)(
           a2,
           2147647488LL,
           a3);
}
