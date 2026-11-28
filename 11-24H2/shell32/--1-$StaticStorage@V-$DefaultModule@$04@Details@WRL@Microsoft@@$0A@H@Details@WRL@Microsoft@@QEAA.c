/*
 * XREFs of ??1?$StaticStorage@V?$DefaultModule@$04@Details@WRL@Microsoft@@$0A@H@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800EDB88
 * Callers:
 *     _dynamic_atexit_destructor_for__Microsoft::WRL::Details::StaticStorage_Microsoft::WRL::Details::DefaultModule_5__0_int_::instance___ @ 0x1801DE130 (_dynamic_atexit_destructor_for__Microsoft--WRL--Details--StaticStorage_Microsoft--WRL--Details--.c)
 * Callees:
 *     ??_G?$DefaultModule@$04@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800EDC90 (--_G-$DefaultModule@$04@Details@WRL@Microsoft@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::~StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>(
        __int64 (__fastcall ***a1)(void *))
{
  __int64 (__fastcall *v2)(void *); // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    v2 = **a1;
    if ( v2 == Microsoft::WRL::Details::DefaultModule<5>::`scalar deleting destructor' )
      Microsoft::WRL::Details::DefaultModule<5>::`scalar deleting destructor'(a1);
    else
      ((void (__fastcall *)(__int64 (__fastcall ***)(void *), _QWORD))v2)(a1, 0LL);
    *((_BYTE *)a1 + 8) = 0;
  }
}
