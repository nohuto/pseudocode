/*
 * XREFs of ?_SwitchToResting@CMetadataElement@@AEAAJXZ
 * Callers:
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z
 *     ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z
 * Callees:
 *     ?_AddRestingControl@CMetadataElement@@AEAAJXZ
 */

__int64 __fastcall CMetadataElement::_SwitchToResting(CMetadataElement *this, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = 0LL;
  if ( !*((_BYTE *)this + 269) && !*((_QWORD *)this + 32) )
  {
    v4 = *((_QWORD *)this + 31);
    if ( v4 )
    {
      LOBYTE(a2) = 1;
      *((_QWORD *)this + 31) = 0LL;
      DirectUI::Element::Destroy(v4, a2);
    }
    return CMetadataElement::_AddRestingControl(this);
  }
  return result;
}
