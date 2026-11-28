/*
 * XREFs of ?UnadviseAll@CConnectionPoint@@QEAAJXZ @ 0x180168308
 * Callers:
 *     ??1CConnectionPoint@@QEAA@XZ @ 0x1801682D4 (--1CConnectionPoint@@QEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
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
      SafeRelease<IViewSettings>((__int64 *)(v3 + *((_QWORD *)this + 1)));
      ++i;
    }
    *((_DWORD *)this + 4) = 0;
  }
  return 0LL;
}
