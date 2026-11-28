/*
 * XREFs of ?BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAUIImmersiveApplication@@@Z @ 0x1801CC540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x1800C0DFC (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAPEAUDragDropOperationInfo@DragViewTracker@@QEAU23@AEBU23@@Z @ 0x1801CBDD0 (--$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@-$vector@UDragDropOperationIn.c)
 *     ??0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z @ 0x1801CC054 (--0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z.c)
 *     ?HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z @ 0x1801CD3D0 (-HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewTracker::BeginOperation(
        DragViewTracker *this,
        const struct _GUID *a2,
        struct IImmersiveApplication *a3)
{
  int HasOperation; // eax
  unsigned int v7; // edi
  const char *v9; // r9
  RTL_SRWLOCK *v10; // [rsp+20h] [rbp-58h] BYREF
  struct _GUID v11; // [rsp+28h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF
  int v13; // [rsp+40h] [rbp-38h]
  __int64 v14; // [rsp+44h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  LODWORD(v10) = 0;
  HasOperation = DragViewTracker::HasOperation(this, a2, (int *)&v10);
  v7 = HasOperation;
  if ( HasOperation >= 0 )
  {
    if ( !(_DWORD)v10 )
    {
      v12 = 0LL;
      v13 = 0;
      v14 = 0LL;
      v11 = *a2;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&v12, (__int64)a3);
      wil::AcquireSRWLockExclusive(&v10, (RTL_SRWLOCK *)this + 9);
      try
      {
        if ( *((_QWORD *)this + 7) == *((_QWORD *)this + 8) )
        {
          std::vector<DragViewTracker::DragDropOperationInfo>::_Emplace_reallocate<DragViewTracker::DragDropOperationInfo const &>(
            (__int64 *)this + 6,
            *((_QWORD *)this + 7),
            (const struct DragViewTracker::DragDropOperationInfo *)&v11);
        }
        else
        {
          DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(
            *((DragViewTracker::DragDropOperationInfo **)this + 7),
            (const struct DragViewTracker::DragDropOperationInfo *)&v11);
          *((_QWORD *)this + 7) += 40LL;
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
      }
      catch ( ... )
      {
        LODWORD(v10) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0x5D,
                         (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
                         v9);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
        return (unsigned int)v10;
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)HasOperation);
    return v7;
  }
}
