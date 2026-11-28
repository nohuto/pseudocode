/*
 * XREFs of DllRelease @ 0x18001D19C
 * Callers:
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x1802227B8 (--1CRegistryChangeListener@@AEAA@XZ.c)
 *     ??1CMultipleValues@@AEAA@XZ @ 0x18022C86C (--1CMultipleValues@@AEAA@XZ.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x1800152F0 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 16))(v0);
}
