/*
 * XREFs of ?ReacquireResourceGroup@CConstraintModelResourceManager@@UEAAJKAEAUResourceHandleInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4U?$default_delete@VReacquireResourceWorkItem@@@std@@$0A@@?$unique_ptr@VReacquireResourceWorkItem@@U?$default_delete@VReacquireResourceWorkItem@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??0ReacquireResourceWorkItem@@QEAA@K@Z
 *     ??1?$unique_ptr@VReacquireResourceWorkItem@@U?$default_delete@VReacquireResourceWorkItem@@@std@@@std@@QEAA@XZ
 *     ??4ResourceHandleInfo@@QEAAAEAU0@AEBU0@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddWorkItemToQueue@CConstraintModelResourceManager@@AEAAJPEAVReacquireResourceWorkItem@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CConstraintModelResourceManager::ReacquireResourceGroup(
        CConstraintModelResourceManager *this,
        int a2,
        struct ResourceHandleInfo *a3)
{
  unsigned int v3; // ebx
  ReacquireResourceWorkItem *v7; // rax
  ReacquireResourceWorkItem *v8; // rdi
  int v9; // eax
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct ReacquireResourceWorkItem *v13; // [rsp+50h] [rbp+18h] BYREF
  ReacquireResourceWorkItem *v14; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v13 = 0LL;
  if ( *((_QWORD *)a3 + 56) )
  {
    v7 = (ReacquireResourceWorkItem *)operator new[](0x1F0uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      ReacquireResourceWorkItem::ReacquireResourceWorkItem(v7, a2);
      *(_QWORD *)v8 = &ReacquireResourceGroupWorkItem::`vftable';
      ResourceHandleInfo::operator=((__int64)v8 + 32, (__int64)a3);
    }
    else
    {
      v8 = 0LL;
    }
    v14 = v8;
    std::unique_ptr<ReacquireResourceWorkItem>::operator=<std::default_delete<ReacquireResourceWorkItem>,0>(
      (__int64 *)&v13,
      (__int64 *)&v14);
    std::unique_ptr<ReacquireResourceWorkItem>::~unique_ptr<ReacquireResourceWorkItem>((__int64 *)&v14);
    if ( v13 )
    {
      v9 = CConstraintModelResourceManager::AddWorkItemToQueue(this, v13);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v13 = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1450LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\constraintmodelresourcemanager.cpp",
          (const char *)(unsigned int)v9);
        v3 = v10;
      }
    }
    else
    {
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1448LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\constraintmodelresourcemanager.cpp",
        (const char *)0x8007000ELL);
    }
  }
  std::unique_ptr<ReacquireResourceWorkItem>::~unique_ptr<ReacquireResourceWorkItem>((__int64 *)&v13);
  return v3;
}
