/*
 * XREFs of ?GetFxPropertyStore@CAPOEndpointNotificationsHandler@@AEAAJPEAPEAUIPropertyStore@@@Z
 * Callers:
 *     ?GetPropertyStore@CAPOEndpointNotificationsHandler@@AEAAJU_tagpropertykey@@PEAPEAUIPropertyStore@@@Z
 * Callees:
 *     ??$query_to@UIPropertyStore@@@?$com_ptr_t@UIPropertyStore@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIPropertyStore@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAPOEndpointNotificationsHandler::GetFxPropertyStore(
        CAPOEndpointNotificationsHandler *this,
        struct IPropertyStore **a2)
{
  __int64 *v3; // rbx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, __int64 *); // rbp
  __int64 v9; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v3 = (__int64 *)((char *)this + 176);
  if ( !*((_QWORD *)this + 22) )
  {
    v14 = 0LL;
    v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
           *((_QWORD *)this + 5),
           &GUID_4ad09240_33fe_47f1_b228_2ab7e800e564,
           &v14);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 65LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoendpointnotificationshandler.cpp",
        (const char *)(unsigned int)v4);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v14);
      return v5;
    }
    v7 = v14;
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 40LL);
    v9 = *v3;
    *v3 = 0LL;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v4 = v8(v7, 0LL, v3);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 66LL;
      goto LABEL_8;
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v14);
  }
  v11 = wil::com_ptr_t<IPropertyStore,wil::err_returncode_policy>::query_to<IPropertyStore>(v3, a2);
  v12 = v11;
  if ( v11 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    68LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoendpointnotificationshandler.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
