/*
 * XREFs of ?_SetDirty@CISFBand@@MEAAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CISFBand::_SetDirty(CISFBand *this, int a2)
{
  *((_DWORD *)this + 92) ^= ((unsigned __int8)*((_DWORD *)this + 92) ^ (unsigned __int8)(4 * a2)) & 4;
  if ( a2 )
  {
    IUnknown_Exec(*((_QWORD *)this - 12), (__int64)&unk_1806B8C08, 19LL, 1LL, 0LL, 0LL);
  }
}
