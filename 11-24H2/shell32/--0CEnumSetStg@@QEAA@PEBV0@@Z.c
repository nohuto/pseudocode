/*
 * XREFs of ??0CEnumSetStg@@QEAA@PEBV0@@Z @ 0x1803F4900
 * Callers:
 *     ?Clone@CEnumSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1803F4E70 (-Clone@CEnumSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

CEnumSetStg *__fastcall CEnumSetStg::CEnumSetStg(CEnumSetStg *this, const struct CEnumSetStg *a2)
{
  void **v2; // r14
  unsigned int v3; // ebx
  unsigned __int64 v5; // rcx
  void *v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CEnumSetStg::`vftable';
  v2 = (void **)((char *)this + 24);
  v3 = 0;
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  v11 = 0LL;
  v5 = *((unsigned int *)a2 + 4);
  *v2 = 0LL;
  if ( (int)ULongLongMult(v5, 0x10uLL, &v11) >= 0 && (int)CTLocalAllocPolicy::Alloc(v7, 64, v11, v2) >= 0 )
  {
    v8 = *((_DWORD *)a2 + 4);
    *((_DWORD *)this + 4) = v8;
    if ( v8 )
    {
      do
      {
        v9 = v3++;
        *((_OWORD *)*v2 + v9) = *(_OWORD *)(*((_QWORD *)a2 + 3) + 16 * v9);
      }
      while ( v3 < *((_DWORD *)this + 4) );
    }
  }
  return this;
}
