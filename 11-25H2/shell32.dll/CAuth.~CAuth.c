/*
 * XREFs of ??1CAuth@@QEAA@XZ
 * Callers:
 *     _SHCheckPathPermissions_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CAuth::~CAuth(HANDLE *this)
{
  if ( *this != (HANDLE)-1LL )
  {
    CloseHandle(*this);
  }
}
