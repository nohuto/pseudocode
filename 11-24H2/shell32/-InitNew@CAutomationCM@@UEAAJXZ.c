/*
 * XREFs of ?InitNew@CAutomationCM@@UEAAJXZ @ 0x1803FE8D0
 * Callers:
 *     ??1CAutomationCM@@AEAA@XZ @ 0x1803FE7BC (--1CAutomationCM@@AEAA@XZ.c)
 *     ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1803FEA60 (-Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DSA_DestroyCallback @ 0x180035B50 (DSA_DestroyCallback.c)
 */

__int64 __fastcall CAutomationCM::InitNew(CAutomationCM *this)
{
  struct _DSA *v2; // rcx

  SafeRelease<IViewSettings>((__int64 *)this + 4);
  SysFreeString(*((BSTR *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  v2 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, CAutomationCM::_DestroyVARIANTARG, 0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 13) = 0;
  return 0LL;
}
