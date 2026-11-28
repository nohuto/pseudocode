/*
 * XREFs of ?AddRef@CPenWorkspaceExperienceManager@@UEAAKXZ @ 0x1800AC690
 * Callers:
 *     ?AddRef@CPenWorkspaceExperienceManager@@W7EAAKXZ @ 0x1801EDA60 (-AddRef@CPenWorkspaceExperienceManager@@W7EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WBA@EAAKXZ @ 0x1801EDA70 (-AddRef@CPenWorkspaceExperienceManager@@WBA@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WBI@EAAKXZ @ 0x1801EDA80 (-AddRef@CPenWorkspaceExperienceManager@@WBI@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WCA@EAAKXZ @ 0x1801EDA90 (-AddRef@CPenWorkspaceExperienceManager@@WCA@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WCI@EAAKXZ @ 0x1801EDAA0 (-AddRef@CPenWorkspaceExperienceManager@@WCI@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WDA@EAAKXZ @ 0x1801EDAB0 (-AddRef@CPenWorkspaceExperienceManager@@WDA@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WDI@EAAKXZ @ 0x1801EDAC0 (-AddRef@CPenWorkspaceExperienceManager@@WDI@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WEA@EAAKXZ @ 0x1801EDAD0 (-AddRef@CPenWorkspaceExperienceManager@@WEA@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WEI@EAAKXZ @ 0x1801EDAE0 (-AddRef@CPenWorkspaceExperienceManager@@WEI@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WFA@EAAKXZ @ 0x1801EDAF0 (-AddRef@CPenWorkspaceExperienceManager@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::AddRef(CPenWorkspaceExperienceManager *this)
{
  signed __int64 v1; // rdx
  unsigned int v3; // r8d
  signed __int32 v4; // r9d
  unsigned int v5; // ecx
  bool v7; // zf
  signed __int64 v8; // rax

  v1 = *((_QWORD *)this + 12);
  v3 = 0x7FFFFFFF;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return v3;
    v5 = v1 + 1;
    v8 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 12, v1 + 1, v1);
    v7 = v1 == v8;
    v1 = v8;
    if ( v7 )
      return v5;
  }
  while ( 1 )
  {
    v4 = *(_DWORD *)(2 * v1 + 0x10);
    if ( v4 == 0x7FFFFFFF )
      break;
    if ( v4 == _InterlockedCompareExchange((volatile signed __int32 *)(2 * v1 + 16), v4 + 1, v4) )
      return (unsigned int)(v4 + 1);
  }
  return v3;
}
