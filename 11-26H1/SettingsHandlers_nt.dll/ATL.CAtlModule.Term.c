/*
 * XREFs of ?Term@CAtlModule@ATL@@QEAAXXZ
 * Callers:
 *     ??_GCComModule@ATL@@UEAAPEAXI@Z
 *     _dynamic_atexit_destructor_for___Module__
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ATL::CAtlModule::Term(ATL::CAtlModule *this)
{
  unsigned __int64 v2; // r14
  __int64 v3; // rsi
  _QWORD *v4; // r15
  _QWORD *v5; // rbx
  __int64 v6; // rcx

  v2 = (unsigned __int64)this + 8;
  if ( *((_DWORD *)this + 2) )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v3 = v2 & -(__int64)(this != 0LL);
      if ( !v3 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC0000005LL);
        __debugbreak();
      }
      v4 = *(_QWORD **)((v2 & -(__int64)(this != 0LL)) + 8);
      if ( v4 )
      {
        do
        {
          ((void (__fastcall *)(_QWORD))*v4)(v4[1]);
          v5 = (_QWORD *)v4[2];
          operator delete(v4);
          v4 = v5;
        }
        while ( v5 );
      }
      *(_QWORD *)(v3 + 8) = 0LL;
      *((_QWORD *)this + 2) = 0LL;
    }
    v6 = *((_QWORD *)this + 8);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    *(_DWORD *)v2 = 0;
  }
}
