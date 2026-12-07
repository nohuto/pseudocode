/*
 * XREFs of ?OnGetWorkingDirAlloc@CFSFolderViewCB@@AEAAJKIPEAPEAG@Z
 * Callers:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     ?OnGetWorkingDir@CFSFolderViewCB@@AEAAJKIPEAG@Z
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFSFolderViewCB::OnGetWorkingDirAlloc(
        CFSFolderViewCB *this,
        __int64 a2,
        __int64 a3,
        unsigned __int16 **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 **))(**((_QWORD **)this + 11) + 128LL))(
         *((_QWORD *)this + 11),
         0LL,
         a4);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      81LL,
      (__int64)"shell\\shell32\\fstree.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
