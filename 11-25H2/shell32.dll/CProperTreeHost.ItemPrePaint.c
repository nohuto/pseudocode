/*
 * XREFs of ?ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRegColor@CProperTreeHost@@AEAAKKPEBG@Z
 *     ?GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProperTreeHost::ItemPrePaint(
        CProperTreeHost *this,
        HDC a2,
        struct tagRECT *a3,
        struct NSTCCUSTOMDRAW *a4,
        unsigned int *a5,
        unsigned int *a6,
        __int64 *a7)
{
  unsigned int v7; // edi
  IShellItem *psi; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  const unsigned __int16 *v14; // rbx
  unsigned int SpecialTextColor; // eax
  CProperTreeHost *v16; // rcx
  int v17; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0;
  *a7 = 0LL;
  if ( !*((_BYTE *)this + 81) || (a4->uItemState & 0x41) != 0 )
  {
    return 0LL;
  }
  psi = a4->psi;
  v17 = 0;
  v12 = ((__int64 (__fastcall *)(IShellItem *, __int64, int *))psi->lpVtbl->GetAttributes)(psi, 67117056LL, &v17);
  v13 = v12;
  if ( v12 >= 0 )
  {
    if ( (v17 & 0x4002000) != 0 )
    {
      if ( (v17 & 0x4000000) != 0 )
      {
LABEL_10:
        v14 = (&off_180655FC8)[3 * v7];
        SpecialTextColor = CProperTreeHost::GetSpecialTextColor((__int64)this - 344, v7, (a4->uItemState & 0x11) == 17);
        *a5 = CProperTreeHost::_GetRegColor(v16, SpecialTextColor, v14);
        return 0LL;
      }
      if ( (v17 & 0x2000) != 0 )
      {
        v7 = 1;
        goto LABEL_10;
      }
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3435LL,
    (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
