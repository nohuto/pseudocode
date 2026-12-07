/*
 * XREFs of ??0CNetFolderDataObj@@QEAA@PEAVCNetFolderUI@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
CNetFolderDataObj *__fastcall CNetFolderDataObj::CNetFolderDataObj(
        CNetFolderDataObj *this,
        struct CNetFolderUI *a2,
        const ITEMIDLIST *a3,
        unsigned int a4,
        struct _ITEMIDLIST_RELATIVE **a5)
{
  CFSIDLData::CFSIDLData(this, a3, a4, (LPCITEMIDLIST *)a5);
  *(_QWORD *)this = &CNetFolderDataObj::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  *((_QWORD *)this + 264) = a2;
  (*(void (__fastcall **)(struct CNetFolderUI *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
