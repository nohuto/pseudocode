/*
 * XREFs of ?Uninitialize@Exporter@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802F94C8
 * Callers:
 *     ??1Exporter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F8A5C (--1Exporter@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Exporter::Uninitialize(Microsoft::Diagnostics::Exporter *this)
{
  __int64 (*v2)(void); // rax
  unsigned int v3; // ebx
  __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v8, (__int64)this + 32);
  v2 = (__int64 (*)(void))*((_QWORD *)this + 17);
  if ( v2 )
  {
    v6 = v2();
    v3 = v6;
    if ( v6 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = (unsigned int)v6;
    v5 = 150LL;
  }
  else
  {
    v3 = -2147024769;
    v4 = 2147942527LL;
    v5 = 148LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
    (const char *)v4);
LABEL_7:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
  return v3;
}
