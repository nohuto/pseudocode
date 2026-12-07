/*
 * XREFs of ?ClearPendingDisplayChangeInfo@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 */

void __fastcall CInterceptWindowProp::ClearPendingDisplayChangeInfo(struct tagWND *a1)
{
  struct CInterceptWindowProp *v1; // rax
  struct CInterceptWindowProp *v2; // rbx
  CMonitorTopology *v3; // rcx

  v1 = CInterceptWindowProp::GetOrCreate(a1);
  v2 = v1;
  if ( v1 )
  {
    v3 = (CMonitorTopology *)*((_QWORD *)v1 + 8);
    if ( v3 )
    {
      CMonitorTopology::Release(v3);
      *((_QWORD *)v2 + 8) = 0LL;
    }
    *(_WORD *)((char *)v2 + 57) = 0;
    *((_DWORD *)v2 + 22) = 0;
    *(_OWORD *)((char *)v2 + 72) = 0LL;
  }
}
