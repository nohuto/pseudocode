/*
 * XREFs of ?Initialize@CEnumSetStg@@QEAAJQEBQEBU_tagpropertykey@@IK@Z
 * Callers:
 *     ?SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __
 */

__int64 __fastcall CEnumSetStg::Initialize(CEnumSetStg *this, const struct _tagpropertykey *const *const a2)
{
  void **v2; // rdi
  void *v4; // rcx
  int v5; // r8d
  PROPERTYKEY **v6; // r10
  __int64 v7; // r11
  unsigned int i; // r9d
  int v9; // r9d
  unsigned __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  *((_DWORD *)this + 3) = 0;
  v2 = (void **)((char *)this + 24);
  *((_QWORD *)this + 3) = 0LL;
  v11 = 0LL;
  v5 = ULongLongMult(9uLL, 0x10uLL, &v11);
  if ( v5 >= 0 )
  {
    v5 = CTLocalAllocPolicy::Alloc(v4, 64, v11, v2);
  }
  if ( v5 >= 0 )
  {
    v6 = off_180616810;
    v7 = 9LL;
    do
    {
      for ( i = 0; i < *((_DWORD *)this + 4); i = v9 + 1 )
      {
        if ( _(*v6, (_QWORD *)*v2 + 2 * i) )
        {
          goto LABEL_11;
        }
      }
      if ( *((_DWORD *)this + 4) < 9u )
      {
        *((_OWORD *)*v2 + (unsigned int)(*((_DWORD *)this + 4))++) = (*v6)->fmtid;
      }
LABEL_11:
      ++v6;
      --v7;
    }
    while ( v7 );
  }
  return (unsigned int)v5;
}
