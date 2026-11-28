/*
 * XREFs of ??1CAuth@@QEAA@XZ @ 0x1801ABBC4
 * Callers:
 *     _SHCheckPathPermissions_::_1_::dtor$0 @ 0x1805FFDC6 (_SHCheckPathPermissions_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAuth::~CAuth(HANDLE *this)
{
  if ( *this != (HANDLE)-1LL )
    CloseHandle(*this);
}
