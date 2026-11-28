/*
 * XREFs of ??1CNetFolderDataObj@@EEAA@XZ @ 0x180480C6C
 * Callers:
 *     ??_GCNetFolderDataObj@@EEAAPEAXI@Z @ 0x180480D70 (--_GCNetFolderDataObj@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CNetFolderDataObj::~CNetFolderDataObj(CNetFolderDataObj *this)
{
  void *v2; // rdx

  *(_QWORD *)this = &CNetFolderDataObj::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 264) + 16LL))(*((_QWORD *)this + 264));
  CFSIDLData::~CFSIDLData(this, v2);
}
