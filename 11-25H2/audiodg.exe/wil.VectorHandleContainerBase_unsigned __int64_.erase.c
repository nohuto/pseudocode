/*
 * XREFs of ?erase@?$VectorHandleContainerBase@_K@wil@@IEAAXPEAUMapping@12@@Z
 * Callers:
 *     ?RemoveHandle@?$RandomHandleTable@_KU?$UnsortedVectorHandleContainer@_K@wil@@URandomExGenerator@2@@wil@@QEAA_K_K@Z
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@UMapping@?$VectorHandleContainerBase@_K@wil@@U?$default_delete@$$BY0A@UMapping@?$VectorHandleContainerBase@_K@wil@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     memmove_0
 */

void __fastcall wil::VectorHandleContainerBase<unsigned __int64>::erase(unsigned int *a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  char *v6; // rax
  char *v7; // r14
  const void *v8; // rbp
  const void *v9; // rdx
  size_t v10; // rsi
  void *v11; // rcx
  void *v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a1 - 1;
  if ( *a1 == 1 )
  {
    v11 = (void *)*((_QWORD *)a1 + 1);
    *((_QWORD *)a1 + 1) = 0LL;
    if ( v11 )
    {
      operator delete(v11);
    }
  }
  else
  {
    v5 = 16LL * v4;
    if ( !is_mul_ok(v4, 0x10uLL) )
    {
      v5 = -1LL;
    }
    v6 = (char *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v6;
    v7 = v6;
    v8 = (const void *)(a2 + 16);
    if ( v6 )
    {
      v9 = (const void *)*((_QWORD *)a1 + 1);
      v10 = a2 - (_QWORD)v9;
      memmove_0(v6, v9, v10);
      memmove_0(&v7[v10], v8, *((_QWORD *)a1 + 1) + 16LL * *a1 - (_QWORD)v8);
      v12 = (void *)*((_QWORD *)a1 + 1);
      *((_QWORD *)a1 + 1) = v7;
    }
    else
    {
      memmove_0((void *)a2, (const void *)(a2 + 16), *((_QWORD *)a1 + 1) + 16LL * *a1 - (_QWORD)v8);
    }
    std::unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>::~unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>(&v12);
  }
  *a1 = v4;
}
