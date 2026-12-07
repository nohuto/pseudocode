/*
 * XREFs of ??1Accommodation@@QEAA@XZ
 * Callers:
 *     ??_GAccommodation@@QEAAPEAXI@Z
 * Callees:
 *     ?Release@CStringData@ATL@@QEAAXXZ
 */

void __fastcall Accommodation::~Accommodation(Accommodation *this)
{
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 9) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 7) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 6) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 5) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 4) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 3) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 2) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 1) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)this - 24LL));
}
