/*
 * XREFs of ??1?$com_ptr_t@UIDXGIOutput@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?CheckDXGIAdapter@CGraphicsDeviceManager@@IEAAJPEA_N@Z
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 *     _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::dtor$0
 *     _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::dtor$2
 *     _CGraphicsDeviceManager::CheckDXGIAdapter_::_1_::dtor$4
 *     _CGraphicsDeviceManager::CheckDXGIAdapter_::_1_::dtor$5
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<IDXGIOutput,wil::err_returncode_policy>::~com_ptr_t<IDXGIOutput,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
