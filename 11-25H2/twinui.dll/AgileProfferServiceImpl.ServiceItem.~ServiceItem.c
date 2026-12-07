/*
 * XREFs of ??1ServiceItem@AgileProfferServiceImpl@@QEAA@XZ
 * Callers:
 *     _AgileProfferServiceImpl::ProfferService_::_1_::dtor$0
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall AgileProfferServiceImpl::ServiceItem::~ServiceItem(AgileProfferServiceImpl::ServiceItem *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 3);
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
