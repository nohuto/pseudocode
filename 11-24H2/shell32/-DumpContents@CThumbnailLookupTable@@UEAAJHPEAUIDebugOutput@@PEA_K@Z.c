/*
 * XREFs of ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1805C45F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDumpObject@@QEAA@XZ @ 0x1802D80C0 (--1CDumpObject@@QEAA@XZ.c)
 *     ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z @ 0x1802E2824 (-IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x1802E29B8 (-Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThumbnailLookupTable::DumpContents(
        CThumbnailLookupTable *this,
        unsigned int a2,
        struct IDebugOutput *a3,
        unsigned __int64 *a4)
{
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  int v10; // esi
  unsigned __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  struct IDebugOutput *v13; // [rsp+50h] [rbp+18h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  CDumpObject::Init(&v13, a3, L"Thumbnail Lookup Table (CThumbnailLookupTable)", a2);
  v8 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( v8 )
    v9 = *(unsigned int *)(v8 + 16) * (unsigned __int64)*(unsigned int *)(v8 + 20) + 40;
  else
    v9 = 8LL;
  *a4 = v9;
  v10 = (*(__int64 (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 32LL))(a3);
  if ( v10 >= 0 )
  {
    v12 = 0LL;
    IUnknown_DumpContents(*((struct IUnknown **)this + 5), a2, a3, &v12);
    *a4 += v12;
  }
  (*(void (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 40LL))(a3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  CDumpObject::~CDumpObject(&v13);
  return (unsigned int)v10;
}
