/*
 * XREFs of ?AddResourceNotifier@CD3DResource@@UEAAXPEAVIDeviceResourceNotify@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     memmove_0
 */

void __fastcall CD3DResource::AddResourceNotifier(CD3DResource *this, struct IDeviceResourceNotify *a2)
{
  char *v2; // rsi
  char *v4; // rcx
  unsigned __int64 v6; // rbp
  __int64 v7; // r14
  SIZE_T size_of; // rax
  char *v9; // rdi
  char *v10; // rcx
  char *v11; // r8
  char *v12; // rdx
  size_t v13; // r8
  _QWORD *v14; // rcx
  unsigned __int64 v15; // r12
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx

  v2 = (char *)*((_QWORD *)this + 7);
  v4 = (char *)*((_QWORD *)this + 8);
  if ( v2 == v4 )
  {
    v6 = 0x1FFFFFFFFFFFFFFFLL;
    v7 = (__int64)&v2[-*((_QWORD *)this + 6)] >> 3;
    if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    v15 = v7 + 1;
    v16 = (__int64)&v4[-*((_QWORD *)this + 6)] >> 3;
    v17 = v16 >> 1;
    if ( v16 <= 0x1FFFFFFFFFFFFFFFLL - (v16 >> 1) )
    {
      v6 = v17 + v16;
      if ( v17 + v16 < v15 )
      {
        v6 = v7 + 1;
      }
    }
    size_of = std::_Get_size_of_n<8>(v6);
    v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v10 = v9;
    *(_QWORD *)&v9[8 * v7] = a2;
    v11 = (char *)*((_QWORD *)this + 7);
    v12 = (char *)*((_QWORD *)this + 6);
    if ( v2 == v11 )
    {
      v13 = v11 - v12;
    }
    else
    {
      memmove_0(v9, v12, v2 - v12);
      v13 = *((_QWORD *)this + 7) - (_QWORD)v2;
      v10 = &v9[8 * v7 + 8];
      v12 = v2;
    }
    memmove_0(v10, v12, v13);
    v14 = (_QWORD *)*((_QWORD *)this + 6);
    if ( v14 )
    {
      std::_Deallocate<16,0>(v14, (*((_QWORD *)this + 8) - (_QWORD)v14) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    *((_QWORD *)this + 6) = v9;
    *((_QWORD *)this + 7) = &v9[8 * v15];
    *((_QWORD *)this + 8) = &v9[8 * v6];
  }
  else
  {
    *(_QWORD *)v2 = a2;
    *((_QWORD *)this + 7) += 8LL;
  }
}
