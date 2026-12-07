/*
 * XREFs of ?AddRef@CPenWorkspaceExperienceManager@@UEAAKXZ
 * Callers:
 *     ?AddRef@CPenWorkspaceExperienceManager@@W7EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WBA@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WBI@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WCA@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WCI@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WDA@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WDI@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WEA@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WEI@EAAKXZ
 *     ?AddRef@CPenWorkspaceExperienceManager@@WFA@EAAKXZ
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
    {
      return v3;
    }
    v5 = v1 + 1;
    v8 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 12, v1 + 1, v1);
    v7 = v1 == v8;
    v1 = v8;
    if ( v7 )
    {
      return v5;
    }
  }
  while ( 1 )
  {
    v4 = *(_DWORD *)(2 * v1 + 0x10);
    if ( v4 == 0x7FFFFFFF )
    {
      break;
    }
    if ( v4 == _InterlockedCompareExchange((volatile signed __int32 *)(2 * v1 + 16), v4 + 1, v4) )
    {
      return (unsigned int)(v4 + 1);
    }
  }
  return v3;
}
