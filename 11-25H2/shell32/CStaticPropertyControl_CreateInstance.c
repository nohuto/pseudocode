/*
 * XREFs of CStaticPropertyControl_CreateInstance @ 0x180426CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x180116310 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180160960 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CStaticPropertyControl@@QEAA@XZ @ 0x180426658 (--0CStaticPropertyControl@@QEAA@XZ.c)
 */

__int64 __fastcall CStaticPropertyControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // ebx
  CStaticPropertyControl *v6; // rax
  CPropertyControlBase *v7; // rax
  CPropertyControlBase *v8; // rdi

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CStaticPropertyControl *)operator new(0x158uLL);
  if ( v6 )
  {
    v7 = CStaticPropertyControl::CStaticPropertyControl(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = CPropertyControlBase::QueryInterface(v7, a2, a3);
      CPropertyControlBase::Release(v8);
    }
  }
  return Interface;
}
