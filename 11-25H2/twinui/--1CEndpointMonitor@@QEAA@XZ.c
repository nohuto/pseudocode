/*
 * XREFs of ??1CEndpointMonitor@@QEAA@XZ @ 0x180370EA8
 * Callers:
 *     ?Release@CEndpointMonitor@@UEAAKXZ @ 0x180370E00 (-Release@CEndpointMonitor@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEndpointMonitor::~CEndpointMonitor(CEndpointMonitor *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CEndpointMonitor::`vftable';
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    *((_QWORD *)this + 4) = 0LL;
  }
}
