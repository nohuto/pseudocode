/*
 * XREFs of ?GetAdjacent@ConfirmationInterruptElement@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1803B5260
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct DirectUI::Element *__fastcall ConfirmationInterruptElement::GetAdjacent(
        ConfirmationInterruptElement *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  DirectUI::Element *v9; // rcx
  unsigned __int16 ID; // bx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // rbx
  struct DirectUI::Element *result; // rax
  __int64 v14; // rax
  unsigned __int16 v15; // ax
  __int128 v16; // [rsp+30h] [rbp-58h] BYREF
  __int64 v17; // [rsp+40h] [rbp-48h]

  if ( ((a3 - 8) & 0xFFFFFFFD) == 0 )
  {
    if ( a4 )
    {
      v9 = (DirectUI::Element *)*((_QWORD *)a4 + 1);
      if ( v9 )
      {
        if ( a3 == 10 )
        {
          ID = DirectUI::Element::GetID(v9);
          if ( ID == (unsigned __int16)StrToID(L"eltInterruptDoForAll") )
          {
            v11 = StrToID(L"eltInterruptButtonsContainer");
            Descendent = DirectUI::Element::FindDescendent(this, v11);
            v17 = 0LL;
            v16 = 0LL;
            DirectUI::NavReference::Init((DirectUI::NavReference *)&v16, Descendent, 0LL);
            result = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, __int128 *, unsigned int))(*(_QWORD *)Descendent + 152LL))(
                                                   Descendent,
                                                   0LL,
                                                   a3,
                                                   &v16,
                                                   a5);
            goto LABEL_10;
          }
        }
        else if ( a3 == 8 )
        {
          v14 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v9 + 280LL))(v9);
          if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v14 + 80LL))(
                 v14,
                 InterruptResponseButton3d::s_pClassInfo) )
          {
            v15 = StrToID(L"eltInterruptDoForAll");
            result = DirectUI::Element::FindDescendent(this, v15);
LABEL_10:
            if ( result )
              return result;
          }
        }
      }
    }
  }
  return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
}
