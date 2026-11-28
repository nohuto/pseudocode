/*
 * XREFs of ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z @ 0x1800EDCCC
 * Callers:
 *     DllCanUnloadNow @ 0x1800EDBD0 (DllCanUnloadNow.c)
 * Callees:
 *     ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ @ 0x1800EDF80 (-GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall Microsoft::WRL::Details::TerminateMap(
        Microsoft::WRL::Details *this,
        struct Microsoft::WRL::Details::ModuleBase *a2,
        const unsigned __int16 *a3)
{
  char v3; // r14
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r15
  unsigned int (__fastcall *v7)(Microsoft::WRL::Details::ModuleBase *__hidden); // rax
  unsigned int ObjectCount; // eax
  RTL_SRWLOCK *v10; // rsi
  void **v11; // rax
  void *v12; // rbp
  PVOID v13; // rax

  v3 = (char)a3;
  v5 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *, struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 32LL))(
         this,
         a2)
     + 8;
  v6 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 48LL))(this);
  while ( 1 )
  {
    if ( v5 >= v6 )
      return (*(unsigned int (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 24LL))(this) == 0;
    if ( *(_QWORD *)v5 )
      break;
LABEL_8:
    v5 += 8LL;
  }
  v7 = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)this + 24LL);
  if ( v7 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
    ObjectCount = Microsoft::WRL::Details::ModuleBase::GetObjectCount(this);
  else
    ObjectCount = v7(this);
  if ( !ObjectCount || v3 )
  {
    if ( **(_QWORD **)(*(_QWORD *)v5 + 24LL) )
    {
      v10 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
      AcquireSRWLockExclusive(v10);
      v11 = *(void ***)(*(_QWORD *)v5 + 24LL);
      v12 = *v11;
      if ( *v11 )
      {
        *v11 = 0LL;
        if ( v10 )
          ReleaseSRWLockExclusive(v10);
        v13 = DecodePointer(v12);
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v13 + 16LL))(v13);
      }
      else if ( v10 )
      {
        ReleaseSRWLockExclusive(v10);
      }
    }
    goto LABEL_8;
  }
  return 0;
}
