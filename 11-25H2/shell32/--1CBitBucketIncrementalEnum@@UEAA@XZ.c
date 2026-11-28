/*
 * XREFs of ??1CBitBucketIncrementalEnum@@UEAA@XZ @ 0x1803E8ADC
 * Callers:
 *     ??_GCBitBucketIncrementalEnum@@UEAAPEAXI@Z @ 0x1803E8D40 (--_GCBitBucketIncrementalEnum@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18006DC80 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ??$RecycleBinEnumeration@KKAEAI_N@FileExplorerTelemetry@@SAX$$QEAK0AEAI$$QEA_N@Z @ 0x1803E81B0 (--$RecycleBinEnumeration@KKAEAI_N@FileExplorerTelemetry@@SAX$$QEAK0AEAI$$QEA_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBitBucketIncrementalEnum::~CBitBucketIncrementalEnum(CBitBucketIncrementalEnum *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  CBitBucket *v4; // rcx
  bool v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF
  int v7; // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)this = &CBitBucketIncrementalEnum::`vftable';
  if ( *((_DWORD *)this + 14) )
  {
    v5 = *((_DWORD *)this + 7) == 0;
    v2 = *((_DWORD *)this + 12);
    v6 = GetTickCount() - v2;
    v7 = *((_DWORD *)this + 13) - v2;
    FileExplorerTelemetry::RecycleBinEnumeration<unsigned long,unsigned long,unsigned int &,bool>(
      &v7,
      &v6,
      (int *)this + 14,
      (char *)&v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    *((_QWORD *)this + 4) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = (CBitBucket *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    *((_QWORD *)this + 2) = 0LL;
    CBitBucket::Release(v4);
  }
  *((_DWORD *)this + 3) = -1073741823;
}
