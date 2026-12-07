/*
 * XREFs of ?OnLeftSubmixDisconnected@CSubmixImpl@@UEAAJPEAUISubmixInternal@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?FindChildSubmix@CSubmixImpl@@IEAAPEAVCChildSubmixInstance@@PEAUISubmixInternal@@@Z
 *     ?RemoveAt@?$CAtlList@PEAVCChildSubmixInstance@@V?$CElementTraits@PEAVCChildSubmixInstance@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSubmixImpl::OnLeftSubmixDisconnected(CSubmixImpl *this, struct ISubmixInternal *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  struct ISubmixInternal **ChildSubmix; // rdi
  _QWORD *i; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  if ( (*(unsigned __int8 (__fastcall **)(struct ISubmixInternal *))(*(_QWORD *)a2 + 128LL))(a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1049LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)0x8000FFFFLL);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return 2147549183LL;
  }
  else
  {
    ChildSubmix = CSubmixImpl::FindChildSubmix(this, a2);
    if ( ChildSubmix )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      for ( i = (_QWORD *)*((_QWORD *)this + 15); i && (struct ISubmixInternal **)i[2] != ChildSubmix; i = (_QWORD *)*i )
      {
        ;
      }
      ATL::CAtlList<CChildSubmixInstance *,ATL::CElementTraits<CChildSubmixInstance *>>::RemoveAt(
        (_QWORD *)this + 15,
        i);
      if ( this != (CSubmixImpl *)-32LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      }
      operator delete(ChildSubmix);
    }
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return 0LL;
  }
}
