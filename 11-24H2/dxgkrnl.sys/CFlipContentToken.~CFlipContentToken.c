/*
 * XREFs of ??1CFlipContentToken@@UEAA@XZ
 * Callers:
 *     ??_GCFlipContentToken@@UEAAPEAXI@Z
 * Callees:
 *     ??1CToken@@UEAA@XZ
 *     ?Discard@CFlipContentToken@@UEAAXXZ
 */

void __fastcall CFlipContentToken::~CFlipContentToken(CFlipContentToken *this)
{
  bool v1; // zf

  v1 = *((_DWORD *)this + 6) == 6;
  *(_QWORD *)this = &CFlipContentToken::`vftable';
  if ( !v1 )
  {
    CFlipContentToken::Discard(this);
  }
  CToken::~CToken(this);
}
