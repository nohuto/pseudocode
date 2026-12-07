/*
 * XREFs of ??1EventTargetArray@Details@WRL@Microsoft@@UEAA@XZ
 * Callers:
 *     ??_GEventTargetArray@Details@WRL@Microsoft@@UEAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::WRL::Details::EventTargetArray::~EventTargetArray(
        Microsoft::WRL::Details::EventTargetArray *this)
{
  char *v2; // rcx

  *(_QWORD *)this = &Microsoft::WRL::Details::EventTargetArray::`vftable';
  v2 = (char *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'(v2);
  }
  operator delete(*((void **)this + 4));
  *((_DWORD *)this + 3) = -1073741823;
}
