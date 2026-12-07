/*
 * XREFs of ??1?$CQueue@V?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__CManipulationManager::s_InputQueue__
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??4?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CQueue<Microsoft::WRL::ComPtr<CManipulationFrame>>::~CQueue<Microsoft::WRL::ComPtr<CManipulationFrame>>(
        __int64 *a1)
{
  _RTL_CRITICAL_SECTION *v2; // rbp
  __int64 v3; // rbx
  __int64 *v4; // rsi
  __int64 v5; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 3);
  while ( 1 )
  {
    v3 = 0LL;
    v6 = 0LL;
    EnterCriticalSection(v2);
    v4 = (__int64 *)*a1;
    if ( *(__int64 **)(*a1 + 8) != a1 || (v5 = *v4, *(__int64 **)(*v4 + 8) != v4) )
    {
      __fastfail(3u);
    }
    *a1 = v5;
    *(_QWORD *)(v5 + 8) = a1;
    if ( v4 != a1 )
    {
      Microsoft::WRL::ComPtr<IInteractionResource>::operator=(&v6, v4 + 2);
      if ( v4 )
      {
        Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(v4 + 2);
        operator delete(v4);
      }
      --*((_DWORD *)a1 + 4);
      v3 = v6;
    }
    LeaveCriticalSection(v2);
    if ( !v3 )
    {
      break;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  DeleteCriticalSection(v2);
}
