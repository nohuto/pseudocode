/*
 * XREFs of ??1CEndpointManager@@QEAA@XZ @ 0x180371684
 * Callers:
 *     ?Release@CEndpointManager@@UEAAKXZ @ 0x1803714F0 (-Release@CEndpointManager@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CEndpointMonitor@@UEAAKXZ @ 0x180371B20 (-Release@CEndpointMonitor@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEndpointManager::~CEndpointManager(CEndpointManager *this)
{
  _DWORD *v1; // rdx
  int v3; // ecx
  __int64 v4; // rsi
  _QWORD *v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rcx

  v1 = (_DWORD *)*((_QWORD *)this + 3);
  *(_QWORD *)this = &CEndpointManager::`vftable';
  if ( v1 )
  {
    v3 = *v1;
    v4 = 0LL;
    if ( (*v1 & 0xFFFFFFF) != 0 )
    {
      do
      {
        v5 = v1 + 2;
        if ( (v3 & 0x10000000) != 0 )
          v5 = (_QWORD *)*v5;
        v6 = v5[v4];
        if ( !*(_BYTE *)(v6 + 8) )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v6 + 24) + 32LL))(*(_QWORD *)(v6 + 24), v5[v4]);
        CEndpointMonitor::Release((CEndpointMonitor *)v6);
        v1 = (_DWORD *)*((_QWORD *)this + 3);
        v4 = (unsigned int)(v4 + 1);
        v3 = *v1;
      }
      while ( (unsigned int)v4 < (*v1 & 0xFFFFFFFu) );
    }
  }
  v7 = *((_QWORD *)this + 1);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
}
