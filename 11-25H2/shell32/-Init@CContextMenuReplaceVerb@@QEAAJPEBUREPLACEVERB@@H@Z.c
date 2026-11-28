/*
 * XREFs of ?Init@CContextMenuReplaceVerb@@QEAAJPEBUREPLACEVERB@@H@Z @ 0x180543C34
 * Callers:
 *     Create_ContextMenuReplaceVerbs @ 0x180544F98 (Create_ContextMenuReplaceVerbs.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     SHLocalStrDupW @ 0x1801A7BB8 (SHLocalStrDupW.c)
 */

__int64 __fastcall CContextMenuReplaceVerb::Init(CContextMenuReplaceVerb *this, const struct REPLACEVERB *a2, int a3)
{
  void **v3; // rsi
  void *v7; // rcx
  int v8; // r8d
  int v9; // edi
  const WCHAR **v10; // rbx
  unsigned __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 0LL;
  v3 = (void **)((char *)this + 216);
  *((_QWORD *)this + 27) = 0LL;
  v8 = ULongLongMult(a3, 0x18uLL, &v12);
  if ( v8 >= 0 )
    v8 = CTLocalAllocPolicy::Alloc(v7, 64, v12, v3);
  if ( v8 >= 0 )
  {
    v9 = 0;
    *((_DWORD *)this + 56) = a3;
    v10 = (const WCHAR **)((char *)a2 + 16);
    do
    {
      if ( v9 >= a3 )
        break;
      v8 = SHLocalStrDupW(*(v10 - 2), (PWSTR *)*v3 + 3 * v9);
      if ( v8 >= 0 )
      {
        v8 = SHLocalStrDupW(*(v10 - 1), (PWSTR *)*v3 + 3 * v9 + 1);
        if ( v8 >= 0 )
          *(_DWORD *)((char *)v10 + (_BYTE *)*v3 - (_BYTE *)a2) = *(_DWORD *)v10;
      }
      ++v9;
      v10 += 3;
    }
    while ( v8 >= 0 );
  }
  return (unsigned int)v8;
}
