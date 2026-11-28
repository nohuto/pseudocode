/*
 * XREFs of ?GetAdjacent@ShellItemLinkFitter@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1804A2300
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801248C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
struct DirectUI::Element *__fastcall ShellItemLinkFitter::GetAdjacent(
        ShellItemLinkFitter *this,
        struct DirectUI::Element *a2,
        int a3,
        DirectUI::Element **a4,
        unsigned int a5)
{
  const struct DirectUI::NavReference *v5; // r13
  int v6; // esi
  ShellItemLinkFitter *v7; // rbx
  unsigned int v8; // ebp
  DirectUI::Element *v9; // rdi
  DirectUI::Element *v10; // r12
  _DWORD *Children; // rax
  _DWORD *v12; // r14
  unsigned int v13; // r15d
  __int64 i; // rbp
  _QWORD *v15; // rsi
  DirectUI::Element *v16; // rsi
  unsigned __int16 ID; // bx
  int v19; // [rsp+30h] [rbp-68h]
  ShellItemLinkFitter *v20; // [rsp+38h] [rbp-60h]
  DirectUI::Value *v21; // [rsp+40h] [rbp-58h] BYREF

  v5 = (const struct DirectUI::NavReference *)a4;
  v6 = a3;
  v19 = a3;
  v7 = this;
  v20 = this;
  v8 = a5;
  v9 = 0LL;
  if ( ((a3 - 12) & 0xFFFFFFFD) != 0 )
    return DirectUI::Element::GetAdjacent(this, a2, a3, (const struct DirectUI::NavReference *)a4, v8);
  if ( !a2 )
  {
    v10 = a4[1];
    if ( !v10 )
      goto LABEL_17;
    v21 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v21);
    v12 = Children;
    if ( Children )
    {
      v13 = *Children & 0xFFFFFFF;
      for ( i = 0LL; (unsigned int)i < v13; i = (unsigned int)(i + 1) )
      {
        v15 = v12 + 2;
        if ( (*v12 & 0x10000000) != 0 )
          v15 = (_QWORD *)*v15;
        v16 = (DirectUI::Element *)v15[i];
        if ( DirectUI::Element::GetLayoutPos(v16) != -3
          && DirectUI::Element::GetVisible(v16)
          && (DirectUI::Element::GetActive(v16) & 2) != 0 )
        {
          ID = DirectUI::Element::GetID(v16);
          if ( ID == DirectUI::Element::GetID(v10) )
          {
            v9 = v16;
            break;
          }
        }
      }
      v8 = a5;
      v6 = v19;
      v7 = v20;
    }
    CValuePtr::Release(&v21);
    if ( !v9 )
    {
LABEL_17:
      a4 = (DirectUI::Element **)v5;
      a3 = v6;
      a2 = 0LL;
      this = v7;
      return DirectUI::Element::GetAdjacent(this, a2, a3, (const struct DirectUI::NavReference *)a4, v8);
    }
  }
  return v9;
}
