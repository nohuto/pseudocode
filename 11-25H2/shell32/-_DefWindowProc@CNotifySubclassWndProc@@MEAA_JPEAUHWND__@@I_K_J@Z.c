/*
 * XREFs of ?_DefWindowProc@CNotifySubclassWndProc@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180131220
 * Callers:
 *     <none>
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNotifySubclassWndProc::_DefWindowProc(
        CNotifySubclassWndProc *this,
        HWND a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 (__fastcall *v5)(HWND, _QWORD, __int64, __int64); // rax
  __int64 v9; // rcx

  v5 = (__int64 (__fastcall *)(HWND, _QWORD, __int64, __int64))qword_18075DAF0;
  if ( qword_18075DAF0 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DAF0, 413LL);
    v5 = (__int64 (__fastcall *)(HWND, _QWORD, __int64, __int64))qword_18075DAF0;
  }
  v9 = 0LL;
  if ( v5 )
    return v5(a2, a3, a4, a5);
  return v9;
}
