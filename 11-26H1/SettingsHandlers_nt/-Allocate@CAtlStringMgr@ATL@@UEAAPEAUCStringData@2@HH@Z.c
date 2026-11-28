/*
 * XREFs of ?Allocate@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@HH@Z @ 0x180265490
 * Callers:
 *     <none>
 * Callees:
 *     ??$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z @ 0x1800125F8 (--$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z.c)
 *     ??$AtlAdd@_K@ATL@@YAJPEA_K_K1@Z @ 0x18001DFF4 (--$AtlAdd@_K@ATL@@YAJPEA_K_K1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct ATL::CStringData *__fastcall ATL::CAtlStringMgr::Allocate(ATL::CAtlStringMgr *this, int a2, int a3)
{
  signed int v4; // edx
  signed int v5; // ebx
  struct ATL::CStringData *result; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 < 0 )
    return 0LL;
  v7[0] = 0LL;
  v8 = 0LL;
  if ( 0x7FFFFFFF - a2 < 1 )
    return 0LL;
  v4 = a2 + 1;
  v5 = (v4 + 7) & 0xFFFFFFF8;
  if ( v4 > v5 )
    return 0LL;
  if ( (int)ATL::AtlMultiply<unsigned __int64>(&v8, v5, a3) < 0 )
    return 0LL;
  if ( (int)ATL::AtlAdd<unsigned __int64>(v7, 24LL, v8) < 0 )
    return 0LL;
  result = (struct ATL::CStringData *)(***((__int64 (__fastcall ****)(_QWORD, _QWORD))this + 1))(
                                        *((_QWORD *)this + 1),
                                        v7[0]);
  if ( !result )
    return 0LL;
  *(_QWORD *)result = this;
  *((_DWORD *)result + 3) = v5 - 1;
  *((_DWORD *)result + 4) = 1;
  *((_DWORD *)result + 2) = 0;
  return result;
}
