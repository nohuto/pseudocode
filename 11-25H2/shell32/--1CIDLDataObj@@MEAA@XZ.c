/*
 * XREFs of ??1CIDLDataObj@@MEAA@XZ @ 0x1805BCA54
 * Callers:
 *     ??1CFSIDLData@@UEAA@XZ @ 0x1803E8BFC (--1CFSIDLData@@UEAA@XZ.c)
 *     ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x1805BCB10 (--_ECIDLDataObj@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CIDLDataObj::~CIDLDataObj(CIDLDataObj *this)
{
  unsigned int v2; // edi
  _QWORD *v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx

  *(_QWORD *)this = &CIDLDataObj::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  v2 = 0;
  v3 = (_QWORD *)((char *)this + 1232);
  do
  {
    if ( *v3 )
      ReleaseStgMedium((LPSTGMEDIUM)this + (int)v2 + 51);
    ++v2;
    v3 += 3;
  }
  while ( v2 < 0x24 );
  v4 = *((_QWORD *)this + 5);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 7);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
}
