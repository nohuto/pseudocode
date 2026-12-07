/*
 * XREFs of ?IsPlaying@CApplication@@QEAAHH@Z
 * Callers:
 *     ?IsPlaying@CApplicationManager@@QEAAHPEAVCProcess@@H@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetActiveRenderStreamCount@CProcess@@QEAAIK@Z
 *     ?GetNext@?$CAtlList@PEAVCProcess@@V?$CElementTraits@PEAVCProcess@@@ATL@@@ATL@@QEAAAEAPEAVCProcess@@AEAPEAU__POSITION@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplication::IsPlaying(CApplication *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rcx
  unsigned int v4; // ebx
  _QWORD *v5; // rax
  CProcess **Next; // rax
  CProcess *v7; // rdi
  _QWORD *v9; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+40h] [rbp+18h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v10 = v2;
  v4 = 0;
  v5 = (_QWORD *)*((_QWORD *)this + 9);
  v9 = v5;
  while ( v5 )
  {
    Next = (CProcess **)ATL::CAtlList<CProcess *,ATL::CElementTraits<CProcess *>>::GetNext(v3, &v9);
    v7 = *Next;
    if ( !*((_DWORD *)*Next + 114)
      && ((unsigned int)CProcess::GetActiveRenderStreamCount(*Next, 2u)
       || (unsigned int)CProcess::GetActiveRenderStreamCount(v7, 0xAu)
       || (unsigned int)CProcess::GetActiveRenderStreamCount(v7, 1u)
       || (unsigned int)CProcess::GetActiveRenderStreamCount(v7, 0xBu)) )
    {
      v4 = 1;
      break;
    }
    v5 = v9;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v10);
  return v4;
}
