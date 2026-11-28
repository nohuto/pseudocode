/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A5BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCBandIDArray@@EEAAPEAXI@Z @ 0x1800A5C20 (--_GCBandIDArray@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::Release(
        volatile signed __int32 *a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  unsigned int v3; // ebx
  void *(__fastcall *v4)(CBandIDArray *__hidden, unsigned int); // rax

  v1 = 0x7FFFFFFFLL;
  do
    v2 = *((unsigned int *)a1 + 3);
  while ( (_DWORD)v2 != 0x7FFFFFFF && (_DWORD)v2 != _InterlockedCompareExchange(a1 + 3, v2 - 1, v2) );
  v3 = v2 - 1;
  if ( (_DWORD)v2 == 1 )
  {
    if ( a1 )
    {
      v4 = *(void *(__fastcall **)(CBandIDArray *__hidden, unsigned int))(*(_QWORD *)a1 + 40LL);
      if ( v4 == CBandIDArray::`scalar deleting destructor' )
        CBandIDArray::`scalar deleting destructor'((CBandIDArray *)a1, v2);
      else
        ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))v4)(
          a1,
          (unsigned int)v2,
          v2,
          0x7FFFFFFFLL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, _QWORD, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL))(
        Microsoft::WRL::Details::ModuleBase::module_,
        *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_,
        v2,
        v1);
  }
  return v3;
}
