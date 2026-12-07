/*
 * XREFs of ?Snap_r0_Value@CUACount@@QEAAXXZ
 * Callers:
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ
 * Callees:
 *     ?_Calculate_r0@CUACount@@IEAAMXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CUACount::Snap_r0_Value(CUACount *this)
{
  unsigned int v2; // esi
  unsigned int v3; // ebx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 8LL))(*((_QWORD *)this + 9)) + 1;
  if ( *(_DWORD *)this < v2 || !v2 )
  {
    v3 = (*((_DWORD *)this + 14) + 1) % 0xAu;
    *((float *)this + v3 + 4) = CUACount::_Calculate_r0(this);
    *((_DWORD *)this + 1) = 0;
    *((_DWORD *)this + 2) = 0;
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 17) = 0;
    *((_DWORD *)this + 20) |= 2u;
    *((_DWORD *)this + 14) = v3;
    *(_DWORD *)this = v2;
  }
}
