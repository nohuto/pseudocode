/*
 * XREFs of ??1CDspApo@@UEAA@XZ
 * Callers:
 *     ??_GCDspApo@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@YAXPEAUGlobalAllocation@CDspGlobalAllocations@@QEAU12@AEAV?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@0@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDspObjectBase@@UEAA@XZ
 */

void __fastcall CDspApo::~CDspApo(CDspApo *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 *v6; // rdi
  __int64 *v7; // rsi

  v2 = *((_QWORD *)this + 20);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<CDspGlobalAllocations::GlobalAllocation>>(v2, *((_QWORD *)this + 21));
    std::_Deallocate<16>(
      *((void **)this + 20),
      (*((_QWORD *)this + 22) - *((_QWORD *)this + 20)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)this + 18);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 17);
  v6 = (__int64 *)*((_QWORD *)this + 14);
  if ( v6 )
  {
    v7 = (__int64 *)*((_QWORD *)this + 15);
    while ( v6 != v7 )
    {
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v6++);
    }
    std::_Deallocate<16>(
      *((void **)this + 14),
      (*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 14) = 0LL;
    *((_QWORD *)this + 15) = 0LL;
    *((_QWORD *)this + 16) = 0LL;
  }
  *((_DWORD *)this + 21) = -1073741823;
  CDspObjectBase::~CDspObjectBase(this, v3, v4, v5);
}
