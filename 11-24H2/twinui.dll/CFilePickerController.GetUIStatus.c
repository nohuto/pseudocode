/*
 * XREFs of ?GetUIStatus@CFilePickerController@@UEAAJPEAW4UISTATUS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::GetUIStatus(CFilePickerController *this, enum UISTATUS *a2)
{
  if ( *(_DWORD *)(*((_QWORD *)this + 38) + 112LL) )
  {
    if ( *((_BYTE *)this + 329) )
    {
      *(_DWORD *)a2 = (*((_BYTE *)this + 330) != 0) + 2;
    }
    else
    {
      *(_DWORD *)a2 = 1;
    }
  }
  else
  {
    *(_DWORD *)a2 = 0;
  }
  return 0LL;
}
