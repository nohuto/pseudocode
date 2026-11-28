/*
 * XREFs of ?GetDefaultColumnState@CControlPanelFolder@@UEAAJIPEAK@Z @ 0x1803A9010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::GetDefaultColumnState(
        CControlPanelFolder *this,
        unsigned int a2,
        unsigned int *a3)
{
  __int64 result; // rax
  int v4; // ecx

  if ( a2 >= 2 )
  {
    result = 2147942487LL;
    v4 = 0;
  }
  else
  {
    result = 0LL;
    v4 = *((_DWORD *)&unk_18063F2F4 + 8 * a2) | 0x200;
  }
  *a3 = v4;
  return result;
}
