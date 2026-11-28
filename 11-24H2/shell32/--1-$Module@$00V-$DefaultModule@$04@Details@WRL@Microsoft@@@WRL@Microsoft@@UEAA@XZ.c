/*
 * XREFs of ??1?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ @ 0x1800EDE28
 * Callers:
 *     ??_E?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800EDC50 (--_E-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_G?$DefaultModule@$04@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800EDC90 (--_G-$DefaultModule@$04@Details@WRL@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ @ 0x1800EDF80 (-GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ.c)
 *     ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ @ 0x1800EDF90 (-GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::~Module<1,Microsoft::WRL::Details::DefaultModule<5>>(
        Microsoft::WRL::Details::ModuleBase *this)
{
  const struct Microsoft::WRL::Details::CreatorMap **v2; // rdi
  unsigned __int64 v3; // r14
  unsigned int (__fastcall *v4)(Microsoft::WRL::Details::ModuleBase *__hidden); // rax
  __int64 result; // rax
  RTL_SRWLOCK *v6; // rsi
  void **v7; // rax
  void *v8; // rbp
  PVOID v9; // rax

  *(_QWORD *)this = &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::`vftable';
  v2 = Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(this) + 1;
  v3 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 48LL))(this);
  while ( (unsigned __int64)v2 < v3 )
  {
    if ( *v2 )
    {
      v4 = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)this + 24LL);
      if ( v4 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
        Microsoft::WRL::Details::ModuleBase::GetObjectCount(this);
      else
        v4(this);
      if ( **((_QWORD **)*v2 + 3) )
      {
        v6 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 56LL))(this);
        AcquireSRWLockExclusive(v6);
        v7 = (void **)*((_QWORD *)*v2 + 3);
        v8 = *v7;
        if ( *v7 )
        {
          *v7 = 0LL;
          if ( v6 )
            ReleaseSRWLockExclusive(v6);
          v9 = DecodePointer(v8);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v9 + 16LL))(v9);
        }
        else if ( v6 )
        {
          ReleaseSRWLockExclusive(v6);
        }
      }
    }
    ++v2;
  }
  result = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 24LL))(this);
  Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::isInitialized = 0;
  Microsoft::WRL::Details::ModuleBase::module_ = 0LL;
  return result;
}
