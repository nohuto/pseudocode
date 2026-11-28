/*
 * XREFs of ?ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z @ 0x18016A1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetRegColor@CProperTreeHost@@AEAAKKPEBG@Z @ 0x1801C81E0 (-_GetRegColor@CProperTreeHost@@AEAAKKPEBG@Z.c)
 *     ?GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z @ 0x1801D101C (-GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v13; // r8
  unsigned int v14; // ebx
  const unsigned __int16 *v15; // rbx
  unsigned int SpecialTextColor; // eax
  CProperTreeHost *v17; // rcx
  int v18; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0;
  *a7 = 0LL;
  if ( !*((_BYTE *)this + 81) || (a4->uItemState & 0x41) != 0 )
    return 0LL;
  psi = a4->psi;
  v18 = 0;
  v12 = ((__int64 (__fastcall *)(IShellItem *, __int64, int *))psi->lpVtbl->GetAttributes)(psi, 67117056LL, &v18);
  v14 = v12;
  if ( v12 >= 0 )
  {
    if ( (v18 & 0x4002000) != 0 )
    {
      if ( (v18 & 0x4000000) != 0 )
      {
LABEL_10:
        v15 = (&off_18063EB78)[3 * v7];
        LOBYTE(v13) = (a4->uItemState & 0x11) == 17;
        SpecialTextColor = CProperTreeHost::GetSpecialTextColor((char *)this - 344, v7, v13);
        *a5 = CProperTreeHost::_GetRegColor(v17, SpecialTextColor, v15);
        return 0LL;
      }
      if ( (v18 & 0x2000) != 0 )
      {
        v7 = 1;
        goto LABEL_10;
      }
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD6B,
    (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)(unsigned int)v12);
  return v14;
}
