/*
 * XREFs of ?OnEvent@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRearrangeBehavior::OnEvent(
        CRearrangeBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  void *v3; // rax
  char *v4; // rdx

  if ( *((_BYTE *)this + 110) )
  {
    v3 = (void *)*((_QWORD *)a3 + 1);
    if ( v3 == RearrangeAutoScrollCompleteEvent::RearrangeAutoScrollComplete )
    {
      if ( *((_BYTE *)this + 49) && !*((_DWORD *)a3 + 5) )
      {
        *((_BYTE *)this + 50) = 0;
LABEL_10:
        LOBYTE(a3) = 1;
        (*(void (__fastcall **)(CRearrangeBehavior *, char *, struct DirectUI::Event *))(*(_QWORD *)this + 168LL))(
          this,
          (char *)this + 60,
          a3);
      }
    }
    else if ( v3 == RearrangeAutoScrollCancelEvent::RearrangeAutoScrollCancel )
    {
      if ( *((_BYTE *)this + 50) && !*((_DWORD *)a3 + 5) )
      {
        *((_BYTE *)this + 129) = 1;
        goto LABEL_10;
      }
    }
    else if ( v3 == AsynchronousRearrangeEvent::AsynchronousRearrange )
    {
      v4 = (char *)a3 + 32;
      LOBYTE(a3) = 1;
      DirectUI::Element::FireEvent(*((_QWORD *)this + 5), (__int64)v4, (__int64)a3, 0LL);
    }
  }
  return 0LL;
}
