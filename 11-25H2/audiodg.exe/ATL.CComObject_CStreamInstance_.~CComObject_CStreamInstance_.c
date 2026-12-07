/*
 * XREFs of ??1?$CComObject@VCStreamInstance@@@ATL@@UEAA@XZ
 * Callers:
 *     ??_G?$CComObject@VCStreamInstance@@@ATL@@UEAAPEAXI@Z
 * Callees:
 *     ??1CStreamInstance@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ATL::CComObject<CStreamInstance>::~CComObject<CStreamInstance>(CStreamInstance *this)
{
  *((_DWORD *)this + 6) = -1073741823;
  *(_QWORD *)this = &ATL::CComObject<CStreamInstance>::`vftable'{for `IStreamInstanceInternal'};
  *((_QWORD *)this + 1) = &ATL::CComObject<CStreamInstance>::`vftable'{for `IStreamInstance'};
  *((_QWORD *)this + 2) = &ATL::CComObject<CStreamInstance>::`vftable'{for `IFastRundown'};
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CStreamInstance::~CStreamInstance(this);
}
