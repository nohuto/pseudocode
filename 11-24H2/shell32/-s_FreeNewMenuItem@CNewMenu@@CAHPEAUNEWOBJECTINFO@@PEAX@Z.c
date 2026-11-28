/*
 * XREFs of ?s_FreeNewMenuItem@CNewMenu@@CAHPEAUNEWOBJECTINFO@@PEAX@Z @ 0x180172750
 * Callers:
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 *     DPA_EnumCallback @ 0x18003977C (DPA_EnumCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewMenu::s_FreeNewMenuItem(HGDIOBJ *p, void *pData)
{
  HGDIOBJ v3; // rcx

  DeleteObject(*p);
  v3 = p[1];
  if ( v3 )
    DeleteObject(v3);
  LocalFree(p);
  return 1LL;
}
