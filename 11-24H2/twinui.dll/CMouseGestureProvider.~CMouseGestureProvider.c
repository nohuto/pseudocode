/*
 * XREFs of ??1CMouseGestureProvider@@UEAA@XZ
 * Callers:
 *     ??_GCMouseGestureProvider@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CMouseGestureProvider::~CMouseGestureProvider(CMouseGestureProvider *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 7) = 0LL;
  }
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 9) = -1073741823;
  *((_QWORD *)this + 1) = &WrlIDuiBehaviorImpl::`vftable';
  *((_DWORD *)this + 5) = -1073741823;
}
