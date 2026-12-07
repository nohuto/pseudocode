/*
 * XREFs of ??1?$CAutoPtr@VCAPOProcessNode@@@ATL@@QEAA@XZ
 * Callers:
 *     _CPipeInstance::CreateBridgeStreamPipeInstanceToTargetApo_::_1_::dtor$1
 *     _CPipeInstance::CreateBridgeStreamPipeInstanceToTargetApo_::_1_::dtor$2
 *     _CPipeInstance::CreateFormatConverterPipeInstance_::_1_::dtor$1
 *     _CPipeInstance::CreateFormatConverterPipeInstance_::_1_::dtor$3
 *     _CPipeInstance::CreateFormatConverterPipeInstance_::_1_::dtor$4
 *     _CPipeInstance::CreateStreamPipeInstance_::_1_::dtor$12
 *     _CPipeInstance::CreateStreamPipeInstance_::_1_::dtor$15
 *     _CPipeInstance::CreateStreamPipeInstance_::_1_::dtor$5
 *     _CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor$11
 *     _CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor$3
 *     _CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor$4
 *     _CPipeInstance::FixupStreamPipe_::_1_::dtor$0
 *     _CPipeInstance::FixupStreamPipe_::_1_::dtor$3
 *     _CPipeInstance::ResolveFormatConflictsLeftRight_::_1_::dtor$7
 *     _CPipeInstance::ResolveFormatConflictsRightLeft_::_1_::dtor$10
 *     _CPipeInstance::ResolveFormatConflictsRightLeft_::_1_::dtor$11
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CAutoPtr<CAPOProcessNode>::~CAutoPtr<CAPOProcessNode>(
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
