/*
 * XREFs of ??1CUserAssist@@EEAA@XZ
 * Callers:
 *     ??_GCUserAssist@@EEAAPEAXI@Z
 *     ?Release@CUserAssist@@UEAAKXZ
 * Callees:
 *     DSA_Destroy
 */

void __fastcall CUserAssist::~CUserAssist(CUserAssist *this)
{
  void *v2; // rcx
  struct _DSA *v3; // rcx

  *(_QWORD *)this = &CUserAssist::`vftable'{for `IShellUserAssist'};
  *((_QWORD *)this + 1) = &CUserAssist::`vftable'{for `IShellUserAssist2'};
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CloseHandle(v2);
  }
  *((_QWORD *)this + 3) = 2004318071LL;
  v3 = (struct _DSA *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    DSA_Destroy(v3);
    *((_QWORD *)this + 4) = 0LL;
  }
}
