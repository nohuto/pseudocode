/*
 * XREFs of ??_E?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800EDC50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ @ 0x1800EDE28 (--1-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::Details::ModuleBase *__fastcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::`vector deleting destructor'(
        Microsoft::WRL::Details::ModuleBase *a1,
        char a2)
{
  Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::~Module<1,Microsoft::WRL::Details::DefaultModule<5>>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)8);
  return a1;
}
