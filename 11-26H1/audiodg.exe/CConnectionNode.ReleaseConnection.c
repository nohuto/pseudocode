/*
 * XREFs of ?ReleaseConnection@CConnectionNode@@QEAAXXZ
 * Callers:
 *     ?ReleaseConnection@CDeviceGraphObjectCache@@UEAAJ_K@Z
 * Callees:
 *     ?reset@?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CConnectionNode::ReleaseConnection(CConnectionNode *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rcx

  v2 = (__int64 *)((char *)this + 152);
  if ( *v2 )
  {
    *((_QWORD *)this + 9) = 0LL;
  }
  wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy>::reset(v2);
  v3 = *((_QWORD *)this + 11);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    *((_QWORD *)this + 11) = 0LL;
  }
}
