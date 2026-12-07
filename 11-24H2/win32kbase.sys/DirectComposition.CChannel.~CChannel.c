/*
 * XREFs of ??1CChannel@DirectComposition@@MEAA@XZ
 * Callers:
 *     ??1CApplicationChannel@DirectComposition@@MEAA@XZ
 *     ??_GCChannel@DirectComposition@@MEAAPEAXI@Z
 * Callees:
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CChannel::~CChannel(DirectComposition::CChannel *this)
{
  bool v1; // zf
  _ERESOURCE *v3; // rcx

  v1 = (*((_BYTE *)this + 48) & 1) == 0;
  *(_QWORD *)this = &DirectComposition::CChannel::`vftable';
  if ( !v1 )
  {
    DirectComposition::CConnection::Release(*((DirectComposition::CConnection **)this + 5));
  }
  v3 = (_ERESOURCE *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    ExDeleteResourceLite(v3);
    GreDeleteFastMutex(*((char **)this + 4));
  }
}
