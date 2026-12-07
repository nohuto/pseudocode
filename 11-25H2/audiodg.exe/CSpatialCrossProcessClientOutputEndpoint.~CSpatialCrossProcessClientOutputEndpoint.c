/*
 * XREFs of ??1CSpatialCrossProcessClientOutputEndpoint@@UEAA@XZ
 * Callers:
 *     ??1?$CComAggObject@VCSpatialCrossProcessClientOutputEndpoint@@@ATL@@UEAA@XZ
 *     ??1?$CComObject@VCSpatialCrossProcessClientOutputEndpoint@@@ATL@@UEAA@XZ
 *     ??_G?$CComContainedObject@VCSpatialCrossProcessClientOutputEndpoint@@@ATL@@UEAAPEAXI@Z
 * Callees:
 *     ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
 *     ??1CSpatialCrossProcessClientEndpoint@@UEAA@XZ
 */

void __fastcall CSpatialCrossProcessClientOutputEndpoint::~CSpatialCrossProcessClientOutputEndpoint(
        CSpatialCrossProcessClientOutputEndpoint *this,
        __int64 a2,
        __int64 a3)
{
  CSpatialCrossProcessClientEndpoint::~CSpatialCrossProcessClientEndpoint(this, a2, a3);
  ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection((CSpatialCrossProcessClientOutputEndpoint *)((char *)this + 1416));
}
