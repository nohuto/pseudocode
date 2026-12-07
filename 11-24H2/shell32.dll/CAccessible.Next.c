/*
 * XREFs of ?Next@CAccessible@@UEAAJKPEAUtagVARIANT@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z
 */

__int64 __fastcall CAccessible::Next(CAccessible *this, unsigned int a2, struct tagVARIANT *a3, unsigned int *a4)
{
  unsigned int v4; // edi
  unsigned int i; // ebx
  LONG v10; // r8d

  v4 = 0;
  for ( i = 0; i < a2; ++i )
  {
    v10 = *((_DWORD *)this + 28);
    *((_DWORD *)this + 28) = v10 + 1;
    if ( (int)CAccessible::_GetVariantFromChildIndex((CAccessible *)((char *)this - 8), 0LL, v10, a3) < 0 )
    {
      v4 = 1;
      break;
    }
    ++a3;
  }
  if ( a4 )
  {
    *a4 = i;
  }
  return v4;
}
