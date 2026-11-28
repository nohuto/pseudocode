/*
 * XREFs of ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAXXZ @ 0x18010E824
 * Callers:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x1800BA4E0 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ??1CShellExperienceDispatcher@@UEAA@XZ @ 0x18011F230 (--1CShellExperienceDispatcher@@UEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UShellExperienceListener@@@std@@@std@@YAXPEAUShellExperienceListener@@QEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z @ 0x18011E934 (--$_Destroy_range@V-$allocator@UShellExperienceListener@@@std@@@std@@YAXPEAUShellExperienceListe.c)
 */

void __fastcall std::vector<ShellExperienceListener>::_Tidy(__int64 a1)
{
  ShellExperienceListener *v2; // rcx

  v2 = *(ShellExperienceListener **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<ShellExperienceListener>>(v2);
    std::_Deallocate<16,0>(
      *(void **)a1,
      (struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
