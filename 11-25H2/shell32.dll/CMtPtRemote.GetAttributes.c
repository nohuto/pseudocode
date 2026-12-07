/*
 * XREFs of ?GetAttributes@CMtPtRemote@@UEAAKXZ
 * Callers:
 *     ?IsFormatted@CMtPtRemote@@UEAAHXZ
 * Callees:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ
 */

__int64 __fastcall CMtPtRemote::GetAttributes(unsigned int **this)
{
  unsigned int v2; // ebx

  v2 = -1;
  if ( (unsigned int)CMtPtRemote::_UpdateGFAAndGVIInfo((CMtPtRemote *)this) )
  {
    return *this[72];
  }
  return v2;
}
