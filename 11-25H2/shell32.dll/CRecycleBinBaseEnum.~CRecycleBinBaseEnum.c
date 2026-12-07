/*
 * XREFs of ??1CRecycleBinBaseEnum@@QEAA@XZ
 * Callers:
 *     ?Compact@CRecycleBinBase@@UEAAJXZ
 *     ?Release@CRecycleBinBaseEnum@@UEAAKXZ
 *     _CRecycleBinBase::_ShouldCompact_::_1_::dtor$0
 *     _CRecycleBinBase::Compact_::_1_::dtor$1
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ
 *     ?Reset@CRecycleBinBaseEnum@@UEAAJXZ
 */

void __fastcall CRecycleBinBaseEnum::~CRecycleBinBaseEnum(CRecycleBinBase **this)
{
  CRecycleBinBase *v2; // rcx

  *this = (CRecycleBinBase *)&CRecycleBinBaseEnum::`vftable';
  CRecycleBinBaseEnum::Reset((CRecycleBinBaseEnum *)this);
  v2 = this[2];
  this[2] = 0LL;
  if ( v2 )
  {
    CRecycleBinBase::Release(v2);
  }
}
