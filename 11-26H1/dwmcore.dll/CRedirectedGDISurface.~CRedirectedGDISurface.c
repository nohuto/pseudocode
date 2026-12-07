/*
 * XREFs of ??1CRedirectedGDISurface@@MEAA@XZ
 * Callers:
 *     ??_ECRedirectedGDISurface@@MEAAPEAXI@Z
 * Callees:
 *     ?RemoveElement@?$CGenericTableMap@PEAXULSEENTRY@CLogicalSurfaceHandleMap@@@@QEAAXPEAULSEENTRY@CLogicalSurfaceHandleMap@@@Z
 */

void __fastcall CRedirectedGDISurface::~CRedirectedGDISurface(CRedirectedGDISurface *this)
{
  bool v1; // zf
  __int64 v3; // rax
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 *v6; // rax
  __int64 Buffer; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h]

  v1 = *((_BYTE *)this + 40) == 0;
  *(_QWORD *)this = &CRedirectedGDISurface::`vftable';
  if ( !v1 )
  {
    DwmHLSurfCloseCompositorRef(*((_QWORD *)this + 3));
  }
  v3 = *((_QWORD *)this + 3);
  v4 = *((_QWORD *)this + 4);
  v5 = *((_QWORD *)this + 2);
  v8 = 0LL;
  Buffer = v3;
  v6 = (__int64 *)RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)(v5 + 8), &Buffer);
  if ( v6 )
  {
    if ( v6[2] == v4 )
    {
      CGenericTableMap<void *,CLogicalSurfaceHandleMap::LSEENTRY>::RemoveElement((_RTL_GENERIC_TABLE *)(v5 + 8), v6);
    }
  }
}
