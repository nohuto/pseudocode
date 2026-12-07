/*
 * XREFs of ?FreeCVIIntoCache@CDesktopManager@@SAXHHPEAVCCachedVisualImageProxy@@@Z
 * Callers:
 *     ??1CTransitionWindowSnapshot@@MEAA@XZ
 *     ??1CWindowSnapshot@@MEAA@XZ
 * Callees:
 *     ?_IsSameAsTargetCachedCVI@CDesktopManager@@CA_NHH@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CDesktopManager::FreeCVIIntoCache(int a1, int a2, struct CCachedVisualImageProxy *a3)
{
  __int64 v3; // rdi
  _QWORD *i; // rax
  CBaseObject *v6; // rcx

  if ( a3 )
  {
    v3 = 0LL;
    for ( i = (_QWORD *)((char *)CDesktopManager::s_pDesktopManagerInstance + 1240); *i; ++i )
    {
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= 2 )
      {
        return;
      }
    }
    if ( CDesktopManager::_IsSameAsTargetCachedCVI(a1, a2) )
    {
      if ( (unsigned int)CMILRefCountBase::AddRef(a3) == 2 )
      {
        *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + v3 + 155) = a3;
      }
      else
      {
        CBaseObject::Release(v6);
      }
    }
  }
}
