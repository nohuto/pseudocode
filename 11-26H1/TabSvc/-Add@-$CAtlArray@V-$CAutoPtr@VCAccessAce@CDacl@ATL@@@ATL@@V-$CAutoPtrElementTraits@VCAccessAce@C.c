/*
 * XREFs of ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z @ 0x18000ED20
 * Callers:
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z @ 0x180030BF4 (-AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180014C74 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x180030CCC (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     memmove_s @ 0x180032F98 (memmove_s.c)
 */

unsigned __int64 __fastcall ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::Add(
        __int64 a1,
        __int64 *a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  size_t v9; // rdx
  size_t v10; // rbp
  void *v11; // rax
  void *v12; // r14
  errno_t v13; // eax
  void *v14; // rax

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 16);
  if ( v2 >= v4 )
  {
    v9 = v2 + 1;
    if ( v2 + 1 > v4 )
    {
      v10 = *(int *)(a1 + 24);
      if ( *(_QWORD *)a1 )
      {
        if ( !*(_DWORD *)(a1 + 24) )
        {
          v10 = v4 >> 1;
          if ( v9 - v4 > v4 >> 1 )
            v10 = v9 - v4;
        }
        v10 += v4;
        if ( v9 >= v10 )
          v10 = v2 + 1;
        v11 = calloc(v10, 8uLL);
        v12 = v11;
        if ( v11 )
        {
          v13 = memmove_s(v11, 8LL * *(_QWORD *)(a1 + 8), *(const void *const *)a1, 8LL * *(_QWORD *)(a1 + 8));
          ATL::AtlCrtErrorCheck(v13);
          free(*(void **)a1);
          *(_QWORD *)a1 = v12;
LABEL_12:
          *(_QWORD *)(a1 + 16) = v10;
          goto LABEL_2;
        }
      }
      else
      {
        if ( v10 <= v9 )
          v10 = v2 + 1;
        v14 = calloc(v10, 8uLL);
        *(_QWORD *)a1 = v14;
        if ( v14 )
          goto LABEL_12;
      }
      ATL::AtlThrowImpl(-2147024882);
    }
  }
LABEL_2:
  result = v2;
  v7 = (_QWORD *)(*(_QWORD *)a1 + 8 * v2);
  v8 = *a2;
  *a2 = 0LL;
  *v7 = v8;
  ++*(_QWORD *)(a1 + 8);
  return result;
}
