/*
 * XREFs of ?Unregister@CImmersiveSessionIdleDetector@@UEAAJK@Z @ 0x1800A9450
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::Unregister(CImmersiveSessionIdleDetector *this, int a2)
{
  unsigned int v2; // ebx
  unsigned __int64 v4; // r9
  __int64 *v5; // rdx
  __int64 v6; // r8

  v2 = 0;
  if ( a2
    && a2 - 1 < *((_DWORD *)this + 12)
    && (v4 = a2 - 1LL, v5 = (__int64 *)(*((_QWORD *)this + 5) + 8 * v4), (v6 = *v5) != 0) )
  {
    if ( v4 < *((_QWORD *)this + 6) && v5 )
      *v5 = 0LL;
    --*((_DWORD *)this + 18);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
