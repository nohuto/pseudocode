/*
 * XREFs of ??_GCCommonApplicationViewPosition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 */

CCommonApplicationViewPosition *__fastcall CCommonApplicationViewPosition::`scalar deleting destructor'(
        CCommonApplicationViewPosition *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  *((_DWORD *)this + 17) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 7, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
