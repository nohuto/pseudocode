/*
 * XREFs of ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z
 * Callers:
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetAddOperationResult(
        CAppointmentHostedWindowActivationInfo *this,
        const unsigned __int16 *a2)
{
  HRESULT v3; // ebx
  HSTRING v5; // [rsp+30h] [rbp+8h] BYREF
  HSTRING v6; // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 50) == 1 )
  {
    v5 = 0LL;
    if ( a2 )
    {
      v3 = Windows::Internal::String::_InitializeHelper(&v5, a2);
      if ( v3 >= 0 )
      {
        v6 = v5;
        Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(**((_QWORD **)this + 26) + 16LL), &v6);
      }
    }
    else
    {
      v3 = -2147467261;
    }
    Windows::Internal::String::~String(&v5);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
