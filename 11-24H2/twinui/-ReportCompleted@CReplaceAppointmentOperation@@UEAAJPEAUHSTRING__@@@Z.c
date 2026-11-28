/*
 * XREFs of ?ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1801632C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800FFA14 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801615A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x1801648D8 (-_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ.c)
 */

__int64 __fastcall CReplaceAppointmentOperation::ReportCompleted(HSTRING *this, HSTRING string)
{
  int v3; // ebx
  HSTRING v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = string;
  if ( WindowsIsStringEmpty(string) )
  {
    v3 = -2147024809;
    OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC8u);
  }
  else
  {
    v3 = Windows::Internal::String::Initialize(this + 10, &v5);
    if ( v3 >= 0 )
      return (unsigned int)CReplaceAppointmentOperation::_CompleteAction((CReplaceAppointmentOperation *)this);
  }
  return (unsigned int)v3;
}
