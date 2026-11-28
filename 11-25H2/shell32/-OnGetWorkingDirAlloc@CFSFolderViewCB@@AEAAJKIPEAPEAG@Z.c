/*
 * XREFs of ?OnGetWorkingDirAlloc@CFSFolderViewCB@@AEAAJKIPEAPEAG@Z @ 0x180019BA0
 * Callers:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x180133160 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?OnGetWorkingDir@CFSFolderViewCB@@AEAAJKIPEAG@Z @ 0x18048A300 (-OnGetWorkingDir@CFSFolderViewCB@@AEAAJKIPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSFolderViewCB::OnGetWorkingDirAlloc(
        CFSFolderViewCB *this,
        __int64 a2,
        __int64 a3,
        unsigned __int16 **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 **))(**((_QWORD **)this + 11) + 128LL))(
         *((_QWORD *)this + 11),
         0LL,
         a4);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (unsigned int)"shell\\shell32\\fstree.cpp",
      (const char *)(unsigned int)v4,
      v7);
  return v5;
}
