/*
 * XREFs of ?GetAdjacent@ShellItemLinkFitter@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
struct DirectUI::Element *__fastcall ShellItemLinkFitter::GetAdjacent(
        ShellItemLinkFitter *this,
        struct DirectUI::Element *a2,
        __int64 a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  const struct DirectUI::NavReference *v5; // r13
  unsigned int v6; // esi
  ShellItemLinkFitter *v7; // rbx
  unsigned int v8; // ebp
  __int64 v9; // rdi
  __int64 v10; // r12
  _DWORD *Children; // rax
  _DWORD *v12; // r14
  unsigned int v13; // r15d
  __int64 i; // rbp
  _QWORD *v15; // rsi
  __int64 v16; // rsi
  __int16 ID; // bx
  __int64 v19; // [rsp+20h] [rbp-78h]
  unsigned int v20; // [rsp+30h] [rbp-68h]
  ShellItemLinkFitter *v21; // [rsp+38h] [rbp-60h]
  __int64 v22; // [rsp+40h] [rbp-58h] BYREF

  v5 = a4;
  v6 = a3;
  v20 = a3;
  v7 = this;
  v21 = this;
  v8 = a5;
  v9 = 0LL;
  if ( (((_DWORD)a3 - 12) & 0xFFFFFFFD) != 0 )
  {
    goto LABEL_18;
  }
  if ( !a2 )
  {
    v10 = *((_QWORD *)a4 + 1);
    if ( !v10 )
    {
      goto LABEL_17;
    }
    v22 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this, (__int64)&v22);
    v12 = Children;
    if ( Children )
    {
      v13 = *Children & 0xFFFFFFF;
      for ( i = 0LL; (unsigned int)i < v13; i = (unsigned int)(i + 1) )
      {
        v15 = v12 + 2;
        if ( (*v12 & 0x10000000) != 0 )
        {
          v15 = (_QWORD *)*v15;
        }
        v16 = v15[i];
        if ( (unsigned int)DirectUI::Element::GetLayoutPos(v16) != -3 )
        {
          if ( (unsigned __int8)DirectUI::Element::GetVisible(v16) )
          {
            if ( (DirectUI::Element::GetActive(v16) & 2) != 0 )
            {
              ID = DirectUI::Element::GetID(v16);
              if ( ID == (unsigned __int16)DirectUI::Element::GetID(v10) )
              {
                v9 = v16;
                break;
              }
            }
          }
        }
      }
      v8 = a5;
      v6 = v20;
      v7 = v21;
    }
    CValuePtr::Release((CValuePtr *)&v22);
    if ( !v9 )
    {
LABEL_17:
      a4 = v5;
      a3 = v6;
      a2 = 0LL;
      this = v7;
LABEL_18:
      LODWORD(v19) = v8;
      return (struct DirectUI::Element *)DirectUI::Element::GetAdjacent(
                                           (__int64)this,
                                           (__int64)a2,
                                           a3,
                                           (__int64)a4,
                                           v19);
    }
  }
  return (struct DirectUI::Element *)v9;
}
