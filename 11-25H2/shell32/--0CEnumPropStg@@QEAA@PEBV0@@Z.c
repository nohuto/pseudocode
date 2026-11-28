/*
 * XREFs of ??0CEnumPropStg@@QEAA@PEBV0@@Z @ 0x1803FCC70
 * Callers:
 *     ?Clone@CEnumPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1803FD200 (-Clone@CEnumPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

CEnumPropStg *__fastcall CEnumPropStg::CEnumPropStg(CEnumPropStg *this, const struct CEnumPropStg *a2)
{
  void **v2; // r14
  __int128 v3; // xmm0
  unsigned int v4; // ebx
  unsigned __int64 v7; // rcx
  void *v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CEnumPropStg::`vftable';
  v2 = (void **)((char *)this + 40);
  v3 = *(_OWORD *)((char *)a2 + 12);
  v4 = 0;
  v12 = 0LL;
  *(_OWORD *)((char *)this + 12) = v3;
  *((_DWORD *)this + 7) = *((_DWORD *)a2 + 7);
  v7 = *((unsigned int *)a2 + 8);
  *v2 = 0LL;
  if ( (int)ULongLongMult(v7, 4uLL, &v12) >= 0 && (int)CTLocalAllocPolicy::Alloc(v8, 64, v12, v2) >= 0 )
  {
    v9 = *((_DWORD *)a2 + 8);
    *((_DWORD *)this + 8) = v9;
    if ( v9 )
    {
      do
      {
        v10 = v4++;
        *((_DWORD *)*v2 + v10) = *(_DWORD *)(*((_QWORD *)a2 + 5) + 4 * v10);
      }
      while ( v4 < *((_DWORD *)this + 8) );
    }
  }
  return this;
}
