/*
 * XREFs of ??1ViewRectProvider@KeyboardHosting@@UEAA@XZ
 * Callers:
 *     ??_EViewRectProvider@KeyboardHosting@@UEAAPEAXI@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall KeyboardHosting::ViewRectProvider::~ViewRectProvider(KeyboardHosting::ViewRectProvider *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 33);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  *((_DWORD *)this + 3) = -1073741823;
}
