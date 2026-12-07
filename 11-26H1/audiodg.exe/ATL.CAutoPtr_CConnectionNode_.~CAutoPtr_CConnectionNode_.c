/*
 * XREFs of ??1?$CAutoPtr@VCConnectionNode@@@ATL@@QEAA@XZ
 * Callers:
 *     _CAudioProcessor::AttachEndpointToConnection_::_1_::dtor$1
 *     _CDeviceGraphObjectCache::CreateConnection_::_1_::dtor$1
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CAutoPtr<CConnectionNode>::~CAutoPtr<CConnectionNode>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v2)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = (**v2)(v2, 1LL);
  }
  *a1 = 0LL;
  return result;
}
