/*
 * XREFs of ?Initialize@CEnumPropStg@@QEAAJAEBU_GUID@@QEBQEBU_tagpropertykey@@I@Z @ 0x1803F53C4
 * Callers:
 *     ?SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x18022311C (-SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall CEnumPropStg::Initialize(
        CEnumPropStg *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *const *const a3,
        unsigned int a4)
{
  __int128 v4; // xmm0
  void **v5; // r14
  __int64 v9; // rsi
  void *v10; // rcx
  int v11; // r8d
  __int64 v12; // r9
  unsigned __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = (__int128)*a2;
  v14 = 0LL;
  v5 = (void **)((char *)this + 40);
  *(_OWORD *)((char *)this + 12) = v4;
  *((_QWORD *)this + 5) = 0LL;
  v9 = a4;
  v11 = ULongLongMult(a4, 4uLL, &v14);
  if ( v11 >= 0 )
    v11 = CTLocalAllocPolicy::Alloc(v10, 64, v14, v5);
  if ( v11 >= 0 && a4 )
  {
    do
    {
      if ( _((CEnumPropStg *)((char *)this + 12), *(_QWORD **)a3) && *((_DWORD *)this + 8) < a4 )
        *((_DWORD *)*v5 + (unsigned int)(*((_DWORD *)this + 8))++) = *(_DWORD *)(v12 + 16);
      ++a3;
      --v9;
    }
    while ( v9 );
  }
  return (unsigned int)v11;
}
