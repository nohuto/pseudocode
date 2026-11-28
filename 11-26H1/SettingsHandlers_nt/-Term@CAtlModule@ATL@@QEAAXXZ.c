/*
 * XREFs of ?Term@CAtlModule@ATL@@QEAAXXZ @ 0x18001B498
 * Callers:
 *     ??_GCComModule@ATL@@UEAAPEAXI@Z @ 0x180014100 (--_GCComModule@ATL@@UEAAPEAXI@Z.c)
 *     _dynamic_atexit_destructor_for___Module__ @ 0x18028A9C0 (_dynamic_atexit_destructor_for___Module__.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18001C68C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ATL::CAtlModule::Term(ATL::CAtlModule *this, int a2, unsigned int a3)
{
  unsigned __int64 v4; // r14
  __int64 v5; // rsi
  _QWORD *v6; // r15
  _QWORD *v7; // rbx
  __int64 v8; // rcx

  v4 = (unsigned __int64)this + 8;
  if ( *((_DWORD *)this + 2) )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v5 = v4 & -(__int64)(this != 0LL);
      if ( !v5 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC0000005LL, a2, a3);
        __debugbreak();
      }
      v6 = *(_QWORD **)((v4 & -(__int64)(this != 0LL)) + 8);
      if ( v6 )
      {
        do
        {
          ((void (__fastcall *)(_QWORD))*v6)(v6[1]);
          v7 = (_QWORD *)v6[2];
          operator delete(v6);
          v6 = v7;
        }
        while ( v7 );
      }
      *(_QWORD *)(v5 + 8) = 0LL;
      *((_QWORD *)this + 2) = 0LL;
    }
    v8 = *((_QWORD *)this + 8);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    *(_DWORD *)v4 = 0;
  }
}
