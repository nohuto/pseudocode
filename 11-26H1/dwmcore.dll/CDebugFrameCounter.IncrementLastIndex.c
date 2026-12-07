/*
 * XREFs of ?IncrementLastIndex@CDebugFrameCounter@@IEAAXXZ
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CDebugFrameCounter::IncrementLastIndex(CDebugFrameCounter *this)
{
  int v1; // edx
  __int64 v2; // rdx

  v1 = (unsigned __int8)(*((_BYTE *)this + 4) + 1);
  *((_DWORD *)this + 1) = v1;
  if ( *(_DWORD *)this == v1 )
  {
    v2 = 16LL * *(unsigned int *)this;
    *((_QWORD *)this + 2) += *(_QWORD *)((char *)this + v2 + 40) - *(_QWORD *)((char *)this + v2 + 48);
    *(_QWORD *)((char *)this + v2 + 48) = 0LL;
    *(_QWORD *)((char *)this + v2 + 40) = 0LL;
    *(_DWORD *)this = (unsigned __int8)(*(_BYTE *)this + 1);
  }
}
