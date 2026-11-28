/*
 * XREFs of ?OnRemove@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@PEAPEAV32@I@Z @ 0x180157980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::OverflowLayout::OnRemove(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element **a3,
        unsigned int a4)
{
  struct DirectUI::Element *v4; // r10
  struct DirectUI::Element **v5; // rax
  struct DirectUI::Element *v6; // r11
  __int64 v7; // rbx

  if ( a4 )
  {
    v4 = (struct DirectUI::Element *)*((_QWORD *)this + 4);
    v5 = a3;
    v6 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
    v7 = a4;
    do
    {
      if ( *v5 == v6 )
      {
        v6 = 0LL;
        *((_QWORD *)this + 5) = 0LL;
      }
      if ( *v5 == v4 )
      {
        *((_QWORD *)this + 4) = 0LL;
        v4 = 0LL;
      }
      ++v5;
      --v7;
    }
    while ( v7 );
  }
  DirectUI::Layout::OnRemove(this, a2, a3, a4);
}
