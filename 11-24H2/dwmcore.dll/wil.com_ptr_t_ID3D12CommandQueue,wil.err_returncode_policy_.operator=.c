/*
 * XREFs of ??4?$com_ptr_t@UID3D12CommandQueue@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUID3D12CommandQueue@@@Z
 * Callers:
 *     ?HrInit@CWICBitmapWrapper@@IEAAJPEAUIWICBitmapSource@@@Z
 *     ?Initialize@CComputeScribbleStopwatch@@AEAAJPEAUID3D12CommandQueue@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CMILRefCountImpl **__fastcall wil::com_ptr_t<ID3D12CommandQueue,wil::err_returncode_policy>::operator=(
        CMILRefCountImpl **a1,
        CMILRefCountImpl *a2)
{
  CMILRefCountImpl *v2; // rdi
  __int64 (__fastcall *v4)(CMILRefCountImpl *); // rax

  v2 = *a1;
  *a1 = a2;
  if ( a2 )
  {
    v4 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)a2 + 8LL);
    if ( v4 == CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(a2);
    }
    else
    {
      v4(a2);
    }
  }
  if ( v2 )
  {
    (*(void (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return a1;
}
