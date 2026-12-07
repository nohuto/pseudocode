/*
 * XREFs of HalpInterruptQueryControllerInfo
 * Callers:
 *     HaliQuerySystemInformation
 * Callees:
 *     HalpInterruptIsRemappingRequired
 *     HalpInterruptModel
 */

__int64 __fastcall HalpInterruptQueryControllerInfo(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v3; // r9
  _DWORD *v4; // rdx
  int v5; // r8d
  _DWORD *v6; // r10

  *a3 = 0;
  if ( (unsigned int)a1 >= 4 )
  {
    *a2 = 0;
    v5 = HalpInterruptModel(a1, a2, a3, 0LL);
    if ( (unsigned int)(v5 - 2) <= 1
      || v5 == 1 && ((*v4 = 1, qword_140FC1FE8 != v3) || HalpInterruptIsRemappingRequired()) )
    {
      *v4 = 3;
    }
    *v6 = 4;
  }
  else
  {
    LODWORD(v3) = -1073741789;
  }
  return (unsigned int)v3;
}
