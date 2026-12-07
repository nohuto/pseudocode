/*
 * XREFs of ?SetDisplayId@CDeviceTextureTarget@@WLI@EAAXVDisplayId@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisplayId@CD2DBitmap@@UEAAXVDisplayId@@@Z
 */

void __fastcall CDeviceTextureTarget::SetDisplayId(__int64 a1, int a2)
{
  CD2DBitmap::SetDisplayId(a1 - 184, a2);
}
