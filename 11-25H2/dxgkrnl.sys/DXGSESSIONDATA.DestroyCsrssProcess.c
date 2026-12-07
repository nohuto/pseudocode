/*
 * XREFs of ?DestroyCsrssProcess@DXGSESSIONDATA@@QEAAXXZ
 * Callers:
 *     DxgkDestroyCsrssProcess
 * Callees:
 *     ??_GSESSION_ADAPTER@@QEAAPEAXI@Z
 *     ?Cleanup@SESSION_ADAPTER@@QEAAXXZ
 *     ?RemoveAllSourceViewFromSession@DXGSESSIONDATA@@QEAAXXZ
 */

void __fastcall DXGSESSIONDATA::DestroyCsrssProcess(DXGSESSIONDATA **this)
{
  DXGSESSIONDATA *v2; // rbx
  SESSION_ADAPTER *v3; // rbp
  DXGSESSIONDATA *v4; // r14
  DXGSESSIONDATA *v5; // rcx
  DXGSESSIONDATA **v6; // rax

  DXGSESSIONDATA::RemoveAllSourceViewFromSession((DXGSESSIONDATA *)this);
  v2 = this[2339];
  while ( v2 != (DXGSESSIONDATA *)(this + 2339) )
  {
    v3 = (DXGSESSIONDATA *)((char *)v2 - 32);
    v4 = v2;
    v2 = *(DXGSESSIONDATA **)v2;
    SESSION_ADAPTER::Cleanup(v3);
    v5 = *(DXGSESSIONDATA **)v4;
    if ( *(DXGSESSIONDATA **)(*(_QWORD *)v4 + 8LL) != v4 || (v6 = (DXGSESSIONDATA **)*((_QWORD *)v4 + 1), *v6 != v4) )
    {
      __fastfail(3u);
    }
    *v6 = v5;
    *((_QWORD *)v5 + 1) = v6;
    if ( v3 )
    {
      SESSION_ADAPTER::`scalar deleting destructor'(v3);
    }
  }
  this[2349] = 0LL;
}
