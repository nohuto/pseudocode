/*
 * XREFs of ??1ShellExperienceView@@QEAA@XZ @ 0x1800CF3A0
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z @ 0x18011E68C (--$_Destroy_range@V-$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEA.c)
 *     __lambda_fabe85982521899487ccb75551c4e5e4_::operator()_::_1_::dtor$1 @ 0x1803B8494 (__lambda_fabe85982521899487ccb75551c4e5e4_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ShellExperienceView::~ShellExperienceView(HSTRING *this)
{
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
