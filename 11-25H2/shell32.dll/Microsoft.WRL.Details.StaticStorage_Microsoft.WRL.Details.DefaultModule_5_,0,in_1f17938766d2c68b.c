/*
 * XREFs of ??1?$StaticStorage@V?$DefaultModule@$04@Details@WRL@Microsoft@@$0A@H@Details@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__Microsoft::WRL::Details::StaticStorage_Microsoft::WRL::Details::DefaultModule_5__0_int_::instance___
 * Callees:
 *     ??_G?$DefaultModule@$04@Details@WRL@Microsoft@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::~StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>(
        Microsoft::WRL::Details::ModuleBase *a1)
{
  Microsoft::WRL::Details::ModuleBase *(__fastcall *v2)(Microsoft::WRL::Details::ModuleBase *, char); // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    v2 = **(Microsoft::WRL::Details::ModuleBase *(__fastcall ***)(Microsoft::WRL::Details::ModuleBase *, char))a1;
    if ( v2 == Microsoft::WRL::Details::DefaultModule<5>::`scalar deleting destructor' )
    {
      Microsoft::WRL::Details::DefaultModule<5>::`scalar deleting destructor'(a1, 0);
    }
    else
    {
      v2(a1, 0);
    }
    *((_BYTE *)a1 + 8) = 0;
  }
}
