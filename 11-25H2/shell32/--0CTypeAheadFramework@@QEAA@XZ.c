/*
 * XREFs of ??0CTypeAheadFramework@@QEAA@XZ @ 0x180537008
 * Callers:
 *     CTypeAheadFramework_CreateInstance @ 0x18053A1F0 (CTypeAheadFramework_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CTypeAheadFramework *__fastcall CTypeAheadFramework::CTypeAheadFramework(CTypeAheadFramework *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx
  CTypeAheadFramework *result; // rax

  CObjectWithSite::CObjectWithSite((CTypeAheadFramework *)((char *)this + 24));
  *(_QWORD *)(v1 + 8) = &CTypeAheadFramework::`vftable'{for `ITypeAheadProviderEventSink'};
  *(_QWORD *)v1 = &CTypeAheadFramework::`vftable'{for `ISearchTypeAhead'};
  *(_QWORD *)(v1 + 16) = &CTypeAheadFramework::`vftable'{for `ITypeAheadFrameworkTest'};
  *v2 = &CTypeAheadFramework::`vftable'{for `CObjectWithSite'};
  *(_BYTE *)(v1 + 44) = 0;
  *(_DWORD *)(v1 + 40) = 1;
  *(_QWORD *)(v1 + 48) = 0LL;
  *(_DWORD *)(v1 + 60) = 1;
  *(_BYTE *)(v1 + 56) = 0;
  *(_QWORD *)(v1 + 64) = 0LL;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_DWORD *)(v1 + 96) = 0;
  *(_QWORD *)(v1 + 104) = 0LL;
  *(_QWORD *)(v1 + 112) = 0LL;
  *(_QWORD *)(v1 + 120) = 0LL;
  *(_QWORD *)(v1 + 128) = 0LL;
  *(_QWORD *)(v1 + 136) = 0LL;
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_QWORD *)(v1 + 152) = 0LL;
  *(_QWORD *)(v1 + 160) = 0LL;
  *(_QWORD *)(v1 + 168) = 0LL;
  *(_QWORD *)(v1 + 176) = 0LL;
  *(_QWORD *)(v1 + 184) = 0LL;
  *(_OWORD *)(v1 + 200) = 0LL;
  *(_OWORD *)(v1 + 216) = 0LL;
  *(_QWORD *)(v1 + 232) = 0LL;
  result = (CTypeAheadFramework *)v1;
  *(_QWORD *)(v1 + 240) = 0LL;
  *(_QWORD *)(v1 + 248) = 0LL;
  *(_QWORD *)(v1 + 256) = 0LL;
  *(_QWORD *)(v1 + 264) = 0LL;
  *(_QWORD *)(v1 + 272) = 0LL;
  *(_QWORD *)(v1 + 280) = 0LL;
  *(_QWORD *)(v1 + 288) = 0LL;
  *(_QWORD *)(v1 + 304) = 0LL;
  *(_QWORD *)(v1 + 312) = 0LL;
  *(_QWORD *)(v1 + 336) = 0LL;
  *(_QWORD *)(v1 + 344) = 0LL;
  *(_QWORD *)(v1 + 352) = 0LL;
  *(_QWORD *)(v1 + 360) = 0LL;
  *(_QWORD *)(v1 + 384) = 0LL;
  *(_QWORD *)(v1 + 392) = 0LL;
  *(_QWORD *)(v1 + 400) = 0LL;
  *(_QWORD *)(v1 + 408) = 0LL;
  *(_QWORD *)(v1 + 432) = 0LL;
  *(_QWORD *)(v1 + 440) = 0LL;
  *(_QWORD *)(v1 + 448) = 0LL;
  *(_QWORD *)(v1 + 456) = 0LL;
  return result;
}
