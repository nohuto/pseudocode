/*
 * XREFs of ?insert@?$VectorHandleContainerBase@_K@wil@@IEAAJPEAUMapping@12@_K1@Z
 * Callers:
 *     ?CreateHandle@?$RandomHandleTable@_KU?$UnsortedVectorHandleContainer@_K@wil@@URandomExGenerator@2@@wil@@QEAAJ_KPEA_K@Z
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@UMapping@?$VectorHandleContainerBase@_K@wil@@U?$default_delete@$$BY0A@UMapping@?$VectorHandleContainerBase@_K@wil@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     memcpy_0
 */

__int64 __fastcall wil::VectorHandleContainerBase<unsigned __int64>::insert(
        unsigned int *a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v6; // r14d
  __int64 v8; // rax
  char *v10; // rax
  char *v11; // rbx
  unsigned int v12; // ebx
  _BYTE *v13; // rdx
  signed __int64 v14; // rdi
  void *v15; // rax
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  v6 = *a1 + 1;
  v8 = 16LL * v6;
  if ( !is_mul_ok(v6, 0x10uLL) )
  {
    v8 = -1LL;
  }
  v10 = (char *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v10;
  v11 = v10;
  if ( v10 )
  {
    v13 = (_BYTE *)*((_QWORD *)a1 + 1);
    v14 = a2 - v13;
    memcpy_0(v10, v13, a2 - v13);
    *(_QWORD *)&v11[v14] = a3;
    *(_QWORD *)&v11[v14 + 8] = a4;
    memcpy_0(&v11[v14 + 16], a2, *((_QWORD *)a1 + 1) + 16LL * *a1 - (_QWORD)a2);
    v15 = (void *)*((_QWORD *)a1 + 1);
    *((_QWORD *)a1 + 1) = v11;
    v12 = 0;
    v17 = v15;
    *a1 = v6;
  }
  else
  {
    v12 = -2147024882;
  }
  std::unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>::~unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>(&v17);
  return v12;
}
