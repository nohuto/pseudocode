/*
 * XREFs of ?UnadviseAll@CConnectionPoint@@QEAAJXZ
 * Callers:
 *     ??1CConnectionPoint@@QEAA@XZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

__int64 __fastcall CConnectionPoint::UnadviseAll(CConnectionPoint *this)
{
  unsigned int i; // esi
  __int64 v3; // rbx

  if ( *((_QWORD *)this + 1) )
  {
    for ( i = 0; i < *((_DWORD *)this + 5); *(_QWORD *)(v3 + *((_QWORD *)this + 1) + 8) = 0LL )
    {
      v3 = 16LL * i;
      SafeRelease<IViewSettings>((IUnknown *)(v3 + *((_QWORD *)this + 1)));
      ++i;
    }
    *((_DWORD *)this + 4) = 0;
  }
  return 0LL;
}
