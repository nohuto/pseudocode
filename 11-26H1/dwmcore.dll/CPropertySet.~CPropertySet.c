/*
 * XREFs of ??1CPropertySet@@UEAA@XZ
 * Callers:
 *     ??_GCPropertySet@@UEAAPEAXI@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@MEAA@XZ
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEAA@XZ
 *     ??1CAnimationDependencies@@QEAA@XZ
 *     _tlgKeywordOn
 */

void __fastcall CPropertySet::~CPropertySet(CPropertySet *this)
{
  int v1; // r8d
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 38);
  *(_QWORD *)this = &CPropertySet::`vftable';
  if ( v1 && (unsigned int)dword_1803F78C0 > 5 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
  {
    v6 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v3,
      byte_1803D0902,
      v4,
      v5,
      (__int64)&v6);
  }
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 120);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 88);
  CAnimationDependencies::~CAnimationDependencies((CSparseAnimationDependencySet **)this + 6);
  detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::~vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>((__int64 *)this + 4);
  CMILCOMBaseWeakRefSource<CResourceDeleter>::~CMILCOMBaseWeakRefSource<CResourceDeleter>((__int64)this);
}
