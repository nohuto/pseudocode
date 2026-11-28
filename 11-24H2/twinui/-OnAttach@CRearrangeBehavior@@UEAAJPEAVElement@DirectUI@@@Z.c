/*
 * XREFs of ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180250A70
 * Callers:
 *     ?OnAttach@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18025AD10 (-OnAttach@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_eea6bd9ad18ab1b359e0d77fd3d0376c___ @ 0x18024FE20 (DirectUI--SimpleTimer--SetHandler__lambda_eea6bd9ad18ab1b359e0d77fd3d0376c___.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180250E00 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 */

__int64 __fastcall CRearrangeBehavior::OnAttach(CRearrangeBehavior *this, struct DirectUI::Element *a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rbx
  CRearrangeBehavior *v6; // [rsp+30h] [rbp+8h] BYREF

  *((_QWORD *)this + 5) = a2;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (__int64)v3;
  if ( v3 )
  {
    *v3 = 0LL;
    v3[1] = 0LL;
    *((_DWORD *)v3 + 5) = -1;
    *((_DWORD *)v3 + 4) = 1028443341;
  }
  else
  {
    v4 = 0LL;
  }
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 32);
  *((_QWORD *)this + 4) = v4;
  if ( !v4 )
    return 2147942414LL;
  v6 = this;
  return DirectUI::SimpleTimer::SetHandler__lambda_eea6bd9ad18ab1b359e0d77fd3d0376c___(v4, &v6);
}
