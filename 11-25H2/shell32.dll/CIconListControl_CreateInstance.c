/*
 * XREFs of CIconListControl_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CIconListControl@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?QueryInterface@CIconListControl@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CPropertyControlBase@@UEAAKXZ
 */

__int64 __fastcall CIconListControl_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // ebx
  CIconListControl *v6; // rax
  CIconListControl *v7; // rax
  CPropertyControlBase *v8; // rdi

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CIconListControl *)operator new(0x1A0uLL);
  if ( v6 )
  {
    v7 = CIconListControl::CIconListControl(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = CIconListControl::QueryInterface(v7, a2, a3);
      CPropertyControlBase::Release(v8);
    }
  }
  return Interface;
}
