/*
 * XREFs of _lambda_4802900165e5ad3ea79c8ae159d497fd_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_query@UIUnknown@@AEAPEAVShellPositionerManager@@@wil@@YA?AV?$com_ptr_t@UIUnknown@@Uerr_exception_policy@wil@@@0@AEAPEAVShellPositionerManager@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     CreationThreadDispatcher::RunAsync__lambda_23ed8de751c538c52e77decd9450a944___
 */

void __fastcall lambda_4802900165e5ad3ea79c8ae159d497fd_::_lambda_invoker_cdecl_(__int64 a1)
{
  volatile int *v1; // rbx
  __int64 *v3; // rax
  __int64 v4; // rdx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(volatile int **)(a1 + 184);
  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))a1;
  v3 = wil::com_query<IUnknown,ShellPositionerManager * &>(&v7, &v6);
  v5[1] = a1;
  v4 = *v3;
  *v3 = 0LL;
  v5[0] = v4;
  CreationThreadDispatcher::RunAsync__lambda_23ed8de751c538c52e77decd9450a944___(v1, (__int64)v5);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
}
