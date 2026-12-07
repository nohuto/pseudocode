/*
 * XREFs of ??1CStandardEvent@@UEAA@XZ
 * Callers:
 *     ??_GCStandardEvent@@UEAAPEAXI@Z
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 */

void __fastcall CStandardEvent::~CStandardEvent(CStandardEvent *this, void *a2)
{
  wil::details *v3; // rcx

  v3 = (wil::details *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    wil::details::CloseHandle(v3, a2);
  }
  *((_DWORD *)this + 3) = -1073741823;
}
