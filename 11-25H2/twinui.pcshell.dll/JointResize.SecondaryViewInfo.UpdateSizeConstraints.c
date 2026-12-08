/*
 * XREFs of ?UpdateSizeConstraints@SecondaryViewInfo@JointResize@@QEAAXPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     _lambda_af26cd4e336a58c3fc15d2bb79fbb070_::operator()
 * Callees:
 *     ??$UpdateSizeConstraints@_KAEAJAEAJAEAJAEAJ@JointResizeTelemetry@@SAX$$QEA_KAEAJ111@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall JointResize::SecondaryViewInfo::UpdateSizeConstraints(
        JointResize::SecondaryViewInfo *this,
        struct IImmersiveMonitor *a2)
{
  CWin32ApplicationView *v4; // rcx
  __int64 (__fastcall *v5)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  int v6; // eax
  CWin32ApplicationView *v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct tagSIZE v13; // [rsp+60h] [rbp+20h] BYREF
  struct tagSIZE v14; // [rsp+70h] [rbp+30h] BYREF
  void *v15; // [rsp+78h] [rbp+38h] BYREF

  v15 = 0LL;
  v4 = *(CWin32ApplicationView **)this;
  v5 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v4;
  if ( v5 == CWin32ApplicationView::QueryInterface )
  {
    v6 = CWin32ApplicationView::QueryInterface(v4, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v15);
  }
  else
  {
    v6 = v5(v4, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v15);
  }
  v7 = *(CWin32ApplicationView **)this;
  if ( v6 < 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v8 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, struct IImmersiveMonitor *, struct tagSIZE *, struct tagSIZE *))(*(_QWORD *)v7 + 280LL))(
           v7,
           a2,
           &v13,
           &v14);
    v9 = retaddr;
    if ( v8 < 0 )
    {
      v10 = 110LL;
      goto LABEL_9;
    }
    v11 = *((_QWORD *)this + 2);
    JointResizeTelemetry::UpdateSizeConstraints<unsigned __int64,long &,long &,long &,long &>(
      &v11,
      &v13,
      &v13.cy,
      &v14,
      &v14.cy);
    *((struct tagSIZE *)this + 7) = v13;
    if ( !*((_BYTE *)this + 64) )
    {
      *((_BYTE *)this + 64) = 1;
    }
    *(struct tagSIZE *)((char *)this + 68) = v14;
    if ( !*((_BYTE *)this + 76) )
    {
      *((_BYTE *)this + 76) = 1;
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v7 + 304LL))(v7);
    v9 = retaddr;
    if ( v8 < 0 )
    {
      v10 = 103LL;
LABEL_9:
      wil::details::in1diag3::_Log_Hr(
        v9,
        v10,
        (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
}
