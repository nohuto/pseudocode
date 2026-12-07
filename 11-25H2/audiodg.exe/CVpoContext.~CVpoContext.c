/*
 * XREFs of ??1CVpoContext@@IEAA@XZ
 * Callers:
 *     ??1?$CComAggObject@VCVpoContext@@@ATL@@UEAA@XZ
 *     ??1?$CComObject@VCVpoContext@@@ATL@@UEAA@XZ
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
 *     ?Remove@?$CSimpleMap@KPEAVCVpoContext@@V?$CSimpleMapEqualHelper@KPEAVCVpoContext@@@ATL@@@ATL@@QEAAHAEBK@Z
 */

void __fastcall CVpoContext::~CVpoContext(CVpoContext *this)
{
  __int64 v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection(&CVpoContext::s_csMapVpoContext);
  v3 = &CVpoContext::s_csMapVpoContext;
  ATL::CSimpleMap<unsigned long,CVpoContext *,ATL::CSimpleMapEqualHelper<unsigned long,CVpoContext *>>::Remove(
    v2,
    (_DWORD *)this + 22);
  CSAutoLock<1>::~CSAutoLock<1>(&v3);
  ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection((CVpoContext *)((char *)this + 24));
}
