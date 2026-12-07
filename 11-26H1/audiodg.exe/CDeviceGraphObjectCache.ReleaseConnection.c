/*
 * XREFs of ?ReleaseConnection@CDeviceGraphObjectCache@@UEAAJ_K@Z
 * Callers:
 *     ??1CDeviceGraphObjectCache@@MEAA@XZ
 * Callees:
 *     ?ReleaseConnection@CConnectionNode@@QEAAXXZ
 *     ?RemoveAt@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeviceGraphObjectCache::ReleaseConnection(CDeviceGraphObjectCache *this, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 *v5; // r10
  __int64 *v6; // rcx
  __int64 *v7; // rdx
  __int64 v8; // rdi
  int v9; // r9d
  __int64 v10; // r8
  unsigned int v12; // edi
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v5 = (__int64 *)((char *)this + 152);
  v6 = (__int64 *)*((_QWORD *)this + 19);
  do
  {
    if ( !v6 )
    {
      goto LABEL_14;
    }
    v7 = v6;
    v8 = v6[2];
    v6 = (__int64 *)*v6;
  }
  while ( *(_QWORD *)(v8 + 16) != a2 );
  if ( !v8 )
  {
LABEL_14:
    v12 = -2005139430;
    v13 = 779LL;
    goto LABEL_11;
  }
  v9 = *(_DWORD *)(v8 + 8);
  v10 = (unsigned int)(v9 + *(_DWORD *)(v8 + 12));
  if ( !(_DWORD)v10 && !v9 )
  {
    ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(v5, v7, v10);
    CConnectionNode::ReleaseConnection((CConnectionNode *)v8);
    (**(void (__fastcall ***)(__int64, __int64))v8)(v8, 1LL);
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    return 0LL;
  }
  v12 = -2005139417;
  v13 = 784LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
    (const char *)v12);
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return v12;
}
