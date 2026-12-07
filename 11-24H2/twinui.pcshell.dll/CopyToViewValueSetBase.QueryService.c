/*
 * XREFs of ?QueryService@CopyToViewValueSetBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?GetInvokePoint@DelayedTileActivationCallSite@@UEAAJPEAUtagPOINT@@@Z
 *     ?GetKeyState@DelayedTileActivationCallSite@@UEAAJPEAK@Z
 *     ?GetMonitor@DelayedTileActivationCallSite@@UEAAJPEAPEAUHMONITOR__@@@Z
 *     ?GetShowCommand@DelayedTileActivationCallSite@@UEAAJPEAH@Z
 *     ?GetShowUI@DelayedTileActivationCallSite@@UEAAJPEAH@Z
 *     ?QueryService@DelayedTileActivationCallSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?query@agile_query_policy@details@wil@@SAJPEAUIAgileReference@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CopyToViewValueSetBase::QueryService(
        CopyToViewValueSetBase *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  __int64 v9; // rax
  void *v10; // rcx
  unsigned int v11; // ebx
  void *v12; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - 0x40AAF578E1380B20LL;
  if ( *(_QWORD *)&a2->Data1 == 0x40AAF578E1380B20LL )
  {
    v7 = *(_QWORD *)a2->Data4 - 0x36081BD12BA27DBBLL;
  }
  if ( !v7 && *((_QWORD *)this + 8) )
  {
    return (**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 1))((char *)this - 8, a3, a4);
  }
  v9 = *((_QWORD *)this + 7);
  v10 = 0LL;
  v12 = 0LL;
  if ( v9 )
  {
    wil::details::agile_query_policy::query(v9, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, (__int64 *)&v12);
    v10 = v12;
  }
  if ( v10 )
  {
    v11 = (*(__int64 (__fastcall **)(void *, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v10 + 24LL))(
            v10,
            a2,
            a3,
            a4);
  }
  else
  {
    v11 = -2147467263;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
  return v11;
}
