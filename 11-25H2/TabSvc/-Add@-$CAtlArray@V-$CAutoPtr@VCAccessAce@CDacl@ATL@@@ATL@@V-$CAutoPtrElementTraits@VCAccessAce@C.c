/*
 * XREFs of ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z @ 0x18000F8D0
 * Callers:
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z @ 0x180032634 (-AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800168E8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x180032708 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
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
  const void *v10; // r14
  size_t v11; // rbp
  void *v12; // rax
  void *v13; // r15
  errno_t v14; // eax
  void *v15; // rax

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 16);
  if ( v2 >= v4 )
  {
    v9 = v2 + 1;
    if ( v2 + 1 > v4 )
    {
      v10 = *(const void **)a1;
      v11 = *(int *)(a1 + 24);
      if ( *(_QWORD *)a1 )
      {
        if ( !*(_DWORD *)(a1 + 24) )
        {
          v11 = v4 >> 1;
          if ( v9 - v4 > v4 >> 1 )
            v11 = v9 - v4;
        }
        v11 += v4;
        if ( v9 >= v11 )
          v11 = v2 + 1;
        v12 = calloc(v11, 8uLL);
        v13 = v12;
        if ( v12 )
        {
          v14 = memmove_s(v12, 8 * v2, v10, 8 * v2);
          ATL::AtlCrtErrorCheck(v14);
          free(*(void **)a1);
          *(_QWORD *)a1 = v13;
LABEL_12:
          *(_QWORD *)(a1 + 16) = v11;
          goto LABEL_2;
        }
      }
      else
      {
        if ( v11 <= v9 )
          v11 = v2 + 1;
        v15 = calloc(v11, 8uLL);
        *(_QWORD *)a1 = v15;
        if ( v15 )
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
