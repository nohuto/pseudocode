/*
 * XREFs of ??1CRenderData@@MEAA@XZ
 * Callers:
 *     ??_GCRenderData@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1CDataStreamWriter@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?DestroyRenderData@CRenderData@@AEAAXXZ
 */

void __fastcall CRenderData::~CRenderData(CRenderData *this)
{
  __int64 *v2; // rcx

  *(_QWORD *)this = &CRenderData::`vftable';
  CRenderData::DestroyRenderData(this);
  v2 = (__int64 *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<IHolographicExclusiveModeManagerProxy,wil::err_returncode_policy>>>(
      v2,
      *((__int64 **)this + 22));
    std::_Deallocate<16,0>(
      *((_QWORD **)this + 21),
      (*((_QWORD *)this + 23) - *((_QWORD *)this + 21)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
    *((_QWORD *)this + 23) = 0LL;
  }
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 136);
  CDataStreamWriter::~CDataStreamWriter((void **)this + 9);
  CResource::~CResource(this);
}
