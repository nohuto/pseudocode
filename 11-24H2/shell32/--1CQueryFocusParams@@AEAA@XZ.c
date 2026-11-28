/*
 * XREFs of ??1CQueryFocusParams@@AEAA@XZ @ 0x180435FB0
 * Callers:
 *     ??_GCQueryFocusParams@@AEAAPEAXI@Z @ 0x180435FE0 (--_GCQueryFocusParams@@AEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CQueryFocusParams::~CQueryFocusParams(CQueryFocusParams *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &CQueryFocusParams::`vftable';
  v1 = (void *)*((_QWORD *)this + 3);
  if ( v1 )
    CloseHandle(v1);
}
