/*
 * XREFs of ?_Lock@CUserAssist@@AEAAJH@Z @ 0x18019DF60
 * Callers:
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180510670 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUserAssist::_Lock(HANDLE *this, int a2)
{
  DWORD v2; // eax

  v2 = WaitForSingleObject(this[3], -(a2 != 0));
  if ( !v2 )
    return 0LL;
  if ( v2 == 128 )
    return 1LL;
  return 2147500037LL;
}
