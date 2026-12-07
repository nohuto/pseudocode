/*
 * XREFs of ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z
 * Callers:
 *     ??1?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ
 *     ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ
 *     ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall Microsoft::WRL::Details::TerminateMap(
        Microsoft::WRL::Details *this,
        RTL_SRWLOCK *a2,
        const unsigned __int16 *a3)
{
  char v3; // r14
  __int64 (*v5)(void); // rax
  const struct Microsoft::WRL::Details::CreatorMap **FirstEntryPointer; // rax
  const struct Microsoft::WRL::Details::CreatorMap **v7; // rdi
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v8)(Microsoft::WRL::Details::ModuleBase *); // rax
  const struct Microsoft::WRL::Details::CreatorMap **LastEntryPointer; // rax
  const struct Microsoft::WRL::Details::CreatorMap **v10; // rsi
  __int64 (__fastcall *v11)(Microsoft::WRL::Details::ModuleBase *); // rax
  int ObjectCount; // eax
  RTL_SRWLOCK *v14; // rax
  void **v15; // rcx
  void *v16; // rbp
  PVOID v17; // rax
  RTL_SRWLOCK *v18; // [rsp+48h] [rbp+10h] BYREF

  v18 = a2;
  v3 = (char)a3;
  v5 = *(__int64 (**)(void))(*(_QWORD *)this + 32LL);
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
  {
    FirstEntryPointer = Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(this);
  }
  else
  {
    FirstEntryPointer = (const struct Microsoft::WRL::Details::CreatorMap **)v5();
  }
  v7 = FirstEntryPointer + 1;
  v8 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 48LL);
  if ( v8 == Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer )
  {
    LastEntryPointer = Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(this);
  }
  else
  {
    LastEntryPointer = v8(this);
  }
  v10 = LastEntryPointer;
  while ( v7 < v10 )
  {
    if ( *v7 )
    {
      v11 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 24LL);
      if ( v11 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
      {
        ObjectCount = Microsoft::WRL::Details::ModuleBase::GetObjectCount(this);
      }
      else
      {
        ObjectCount = v11(this);
      }
      if ( ObjectCount && !v3 )
      {
        return 0;
      }
      if ( **((_QWORD **)*v7 + 3) )
      {
        v14 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
        wil::AcquireSRWLockExclusive(&v18, v14);
        v15 = (void **)*((_QWORD *)*v7 + 3);
        v16 = *v15;
        if ( *v15 )
        {
          *v15 = 0LL;
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
          v17 = DecodePointer(v16);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v17 + 16LL))(v17);
        }
        else
        {
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
        }
      }
    }
    ++v7;
  }
  return (*(unsigned int (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 24LL))(this) == 0;
}
