/*
 * XREFs of CHyperlinkPropertyControl_CreateInstance @ 0x180410C90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x18011BDF0 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ??0CHyperlinkPropertyControl@@QEAA@XZ @ 0x18040C2FC (--0CHyperlinkPropertyControl@@QEAA@XZ.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040D330 (-QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHyperlinkPropertyControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // ebx
  CHyperlinkPropertyControl *v6; // rax
  CHyperlinkPropertyControl *v7; // rax
  CPropertyControlBase *v8; // rdi

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CHyperlinkPropertyControl *)operator new(0x178uLL);
  if ( v6 )
  {
    v7 = CHyperlinkPropertyControl::CHyperlinkPropertyControl(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = CHyperlinkPropertyControl::QueryInterface(v7, a2, a3);
      CPropertyControlBase::Release(v8);
    }
  }
  return Interface;
}
