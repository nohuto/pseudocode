/*
 * XREFs of ?OnLeftSubmixConnected@CSubmixImpl@@UEAAJPEAUISubmixInternal@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?CreateChildSubmixInstance@CChildSubmixInstance@@SAJPEAPEAV1@PEAUISubmixInternal@@@Z
 *     ?NewNode@?$CAtlList@PEAVCChildSubmixInstance@@V?$CElementTraits@PEAVCChildSubmixInstance@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVCChildSubmixInstance@@PEAV312@1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSubmixImpl::OnLeftSubmixConnected(CSubmixImpl *this, struct ISubmixInternal *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  int ChildSubmixInstance; // eax
  unsigned int v6; // edi
  _RTL_CRITICAL_SECTION *v8; // rdi
  __int64 v9; // r8
  char *v10; // rsi
  __int64 *v11; // rax
  unsigned int v12; // ebx
  ATL::CAtlException *v13; // rbx
  _RTL_CRITICAL_SECTION *v14; // [rsp+20h] [rbp-48h]
  ATL::CAtlException *v15; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char *v17; // [rsp+70h] [rbp+8h] BYREF
  void *Block; // [rsp+78h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+80h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+88h] [rbp+20h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  v14 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v20 = v4;
  if ( (*(unsigned __int8 (__fastcall **)(struct ISubmixInternal *))(*(_QWORD *)a2 + 128LL))(a2) )
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1022LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_4;
  }
  Block = 0LL;
  ChildSubmixInstance = CChildSubmixInstance::CreateChildSubmixInstance((struct CChildSubmixInstance **)&Block, a2);
  v6 = ChildSubmixInstance;
  if ( ChildSubmixInstance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1026LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)ChildSubmixInstance);
    operator delete(Block);
LABEL_4:
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    return v6;
  }
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  try
  {
    v19 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
    v10 = (char *)this + 120;
    v17 = (char *)Block;
    v11 = ATL::CAtlList<CChildSubmixInstance *,ATL::CElementTraits<CChildSubmixInstance *>>::NewNode(
            (__int64)this + 120,
            (__int64 *)&v17,
            v9,
            *((_QWORD *)this + 15));
  }
  catch ( ATL::CAtlException *v15 )
  {
    v13 = v15;
    if ( *(_DWORD *)v15 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    LODWORD(v17) = *(_DWORD *)v13;
    v12 = (unsigned int)v17;
    if ( (int)v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1032LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
        (const char *)(unsigned int)v17);
      CSAutoLock<1>::~CSAutoLock<1>(&v19);
      operator delete(Block);
      CSAutoLock<1>::~CSAutoLock<1>(&v20);
      return v12;
    }
    v4 = v14;
    v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
    goto LABEL_12;
  }
  if ( *(_QWORD *)v10 )
  {
    *(_QWORD *)(*(_QWORD *)v10 + 8LL) = v11;
  }
  else
  {
    *((_QWORD *)this + 16) = v11;
  }
  *(_QWORD *)v10 = v11;
LABEL_12:
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  operator delete(0LL);
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return 0LL;
}
