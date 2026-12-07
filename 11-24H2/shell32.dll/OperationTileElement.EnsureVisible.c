/*
 * XREFs of ?EnsureVisible@OperationTileElement@@UEAA_NHHHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char __fastcall OperationTileElement::EnsureVisible(OperationTileElement *this)
{
  char v2; // bl
  unsigned int *Extent; // rax
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 232) )
  {
    v6 = 0LL;
    Extent = (unsigned int *)DirectUI::Element::GetExtent((__int64)this, (__int64)&v6);
    LODWORD(v5) = Extent[1];
    v2 = DirectUI::Element::EnsureVisible((__int64)this, 0LL, 0LL, *Extent, v5);
    *((_BYTE *)this + 232) = 0;
    CValuePtr::Release((CValuePtr *)&v6);
  }
  return v2;
}
