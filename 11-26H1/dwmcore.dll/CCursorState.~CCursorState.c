/*
 * XREFs of ??1CCursorState@@UEAA@XZ
 * Callers:
 *     ??_ECCursorState@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@UTrailPoint@CCursorState@@PEAX@std@@@std@@@?$_List_node@UTrailPoint@CCursorState@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UTrailPoint@CCursorState@@PEAX@std@@@1@PEAU01@@Z
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$shared_ptr@VShapeData@CCursorState@@@std@@QEAA@XZ
 *     ??1?$vector@V?$shared_ptr@VShapeData@CCursorState@@@std@@V?$allocator@V?$shared_ptr@VShapeData@CCursorState@@@std@@@2@@std@@QEAA@XZ
 *     ??1?$vector@VMonitorData@CCursorState@@V?$allocator@VMonitorData@CCursorState@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVCSceneMeshRendererComponent@@V?$com_ptr_t@UISpectreMaterial@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KPEAVCCursorState@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KPEAVCCursorState@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KPEAVCCursorState@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 */

void __fastcall CCursorState::~CCursorState(CCursorState *this)
{
  __int64 v2; // r10
  __int64 v3; // rdx
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = &CCursorState::`vftable';
  v9 = &g_CursorManager;
  EnterCriticalSection(&g_CursorManager);
  v2 = xmmword_1803F9900;
  v3 = *(_QWORD *)xmmword_1803F9900;
  v8 = *(_QWORD *)xmmword_1803F9900;
  while ( v3 != v2 )
  {
    if ( *(CCursorState **)(v3 + 40) == this )
    {
      v4 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,CCursorState *>>>::_Extract(
             &xmmword_1803F9900,
             v3);
      std::_Deallocate<16>(v4, 0x30uLL);
      break;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<CSceneMeshRendererComponent * const,wil::com_ptr_t<ISpectreMaterial,wil::err_returncode_policy>>>>,std::_Iterator_base0>::operator++(
      &v8,
      v3);
    v3 = v8;
  }
  CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v9);
  operator delete(*((void **)this + 36));
  v5 = *((_QWORD *)this + 33);
  **(_QWORD **)(v5 + 8) = 0LL;
  v6 = *(__int64 **)v5;
  if ( *(_QWORD *)v5 )
  {
    do
    {
      v7 = *v6;
      std::_List_node<CCursorState::TrailPoint,void *>::_Freenode<std::allocator<std::_List_node<CCursorState::TrailPoint,void *>>>(
        v5,
        v6);
      v6 = (__int64 *)v7;
    }
    while ( v7 );
  }
  std::_Deallocate<16>(*((void **)this + 33), 0x50uLL);
  std::vector<std::shared_ptr<CCursorState::ShapeData>>::~vector<std::shared_ptr<CCursorState::ShapeData>>((__int64)this + 232);
  std::shared_ptr<CCursorState::ShapeData>::~shared_ptr<CCursorState::ShapeData>((__int64)this + 184);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 16);
  std::vector<CCursorState::MonitorData>::~vector<CCursorState::MonitorData>((__int64)this + 96);
  std::shared_ptr<CCursorState::ShapeData>::~shared_ptr<CCursorState::ShapeData>((__int64)this + 40);
}
