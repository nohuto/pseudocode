/*
 * XREFs of ??$_Emplace_reallocate@AEBU_D3DCOLORVALUE@@@?$vector@U_D3DCOLORVALUE@@V?$allocator@U_D3DCOLORVALUE@@@std@@@std@@AEAAPEAU_D3DCOLORVALUE@@QEAU2@AEBU2@@Z
 * Callers:
 *     ?AddColorWithPosition@CGradientColorData@@QEAAXPEBU_D3DCOLORVALUE@@M@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ?_Calculate_growth@?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@AEBA_K_K@Z
 *     memmove_0
 */

char *__fastcall std::vector<_D3DCOLORVALUE>::_Emplace_reallocate<_D3DCOLORVALUE const &>(
        char **a1,
        char *a2,
        _OWORD *a3)
{
  char *v3; // r15
  __int64 v6; // rdi
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  SIZE_T size_of; // rax
  char *v11; // rax
  char *v12; // rbp
  char *v13; // r15
  void *v14; // rcx
  char *v15; // r8
  char *v16; // rdx
  size_t v17; // r8
  char *result; // rax

  v3 = *a1;
  v6 = (a1[1] - *a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v6 + 1;
  v9 = std::vector<D2D_RECT_F>::_Calculate_growth(a1, v8);
  size_of = std::_Get_size_of_n<16>(v9);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = v11;
  v13 = &v11[(a2 - v3) & 0xFFFFFFFFFFFFFFF0uLL];
  v14 = v11;
  *(_OWORD *)v13 = *a3;
  v15 = a1[1];
  v16 = *a1;
  if ( a2 == v15 )
  {
    v17 = v15 - v16;
  }
  else
  {
    memmove_0(v11, v16, a2 - *a1);
    v14 = v13 + 16;
    v17 = a1[1] - a2;
    v16 = a2;
  }
  memmove_0(v14, v16, v17);
  if ( *a1 )
  {
    std::_Deallocate<16,0>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  *a1 = v12;
  result = v13;
  a1[1] = &v12[16 * v8];
  a1[2] = &v12[16 * v9];
  return result;
}
