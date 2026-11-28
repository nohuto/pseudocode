/*
 * XREFs of ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x1801649E8
 * Callers:
 *     ?ReportCanceled@CAddAppointmentOperation@@UEAAJXZ @ 0x1801633B0 (-ReportCanceled@CAddAppointmentOperation@@UEAAJXZ.c)
 *     ?ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1801633D0 (-ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportError@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180163450 (-ReportError@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportError@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180163500 (-ReportError@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ @ 0x18015EBB8 (-CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801616B0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z @ 0x180163ACC (-SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CReplaceAppointmentOperation::_CompleteAction(CReplaceAppointmentOperation *this)
{
  CAppointmentHostedWindowActivationInfo *v1; // rbx
  const WCHAR *StringRawBuffer; // rax
  int v4; // eax
  unsigned int v5; // ebx

  v1 = (CAppointmentHostedWindowActivationInfo *)*((_QWORD *)this + 9);
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 10), 0LL);
  v4 = CAppointmentHostedWindowActivationInfo::SetAddOperationResult(v1, StringRawBuffer);
  v5 = v4;
  if ( v4 == -2147418113 )
  {
    OriginateErrorWithResourceString(0x8000FFFF, 0LL, 0x2BC7u);
  }
  else if ( v4 >= 0 )
  {
    return (unsigned int)Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(*((Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl **)this + 9));
  }
  return v5;
}
