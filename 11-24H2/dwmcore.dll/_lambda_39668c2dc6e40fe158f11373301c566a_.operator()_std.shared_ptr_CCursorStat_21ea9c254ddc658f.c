/*
 * XREFs of _lambda_39668c2dc6e40fe158f11373301c566a_::operator()_std::shared_ptr_CCursorState::ShapeData__std::shared_ptr_CCursorState::ShapeData___
 * Callers:
 *     std::_Ref_fn__lambda_39668c2dc6e40fe158f11373301c566a___::operator()_std::shared_ptr_CCursorState::ShapeData__&_std::shared_ptr_CCursorState::ShapeData__&_
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetNonRotatedSize@ShapeData@CCursorState@@QEBA?AUD2D_SIZE_U@@XZ
 */

char __fastcall lambda_39668c2dc6e40fe158f11373301c566a_::operator()_std::shared_ptr_CCursorState::ShapeData__std::shared_ptr_CCursorState::ShapeData___(
        __int64 a1,
        CCursorState::ShapeData **a2,
        CCursorState::ShapeData **a3)
{
  char v6; // cl
  std::_Ref_count_base *v7; // rcx
  bool v8; // si
  _QWORD *v9; // rcx
  CCursorState::ShapeData *v10; // rcx
  CCursorState::ShapeData *v11; // r8
  char v12; // al
  bool v13; // zf
  int v14; // edx
  int v15; // r10d
  int v16; // r9d
  std::_Ref_count_base *v17; // rcx
  std::_Ref_count_base *v18; // rcx
  std::_Ref_count_base *v20; // rcx
  std::_Ref_count_base *v21; // rcx
  int v22; // r11d
  std::_Ref_count_base *v23; // rcx
  __int64 v24; // [rsp+38h] [rbp+10h] BYREF
  __int64 v25; // [rsp+40h] [rbp+18h] BYREF

  v6 = *((_BYTE *)*a2 + 13);
  if ( v6 != *((_BYTE *)*a3 + 13) )
  {
    v13 = v6 == **(_BYTE **)a1;
    v7 = a2[1];
    v8 = v13;
LABEL_26:
    if ( v7 )
    {
      std::_Ref_count_base::_Decref(v7);
    }
    v23 = a3[1];
    if ( v23 )
    {
      std::_Ref_count_base::_Decref(v23);
    }
    return v8;
  }
  CCursorState::ShapeData::GetNonRotatedSize(*a2, (int *)&v24);
  CCursorState::ShapeData::GetNonRotatedSize(*a3, (int *)&v25);
  if ( v24 == v25 )
  {
    goto LABEL_6;
  }
  v9 = *(_QWORD **)(a1 + 8);
  if ( v24 == *v9 )
  {
LABEL_11:
    v17 = a2[1];
    if ( v17 )
    {
      std::_Ref_count_base::_Decref(v17);
    }
    v18 = a3[1];
    if ( v18 )
    {
      std::_Ref_count_base::_Decref(v18);
    }
    return 1;
  }
  if ( v25 != *v9 )
  {
LABEL_6:
    v10 = *a2;
    v11 = *a3;
    v12 = *((_BYTE *)*a2 + 12);
    if ( v12 != *((_BYTE *)*a3 + 12) )
    {
      v13 = v12 == 0;
LABEL_8:
      v8 = v13;
LABEL_25:
      v7 = a2[1];
      goto LABEL_26;
    }
    v14 = *((_DWORD *)v10 + 2);
    v15 = *((_DWORD *)v11 + 2);
    if ( v14 != v15 )
    {
      v16 = **(_DWORD **)(a1 + 16);
      if ( v14 == v16 )
      {
        goto LABEL_11;
      }
      if ( v15 == v16 )
      {
        goto LABEL_17;
      }
      v22 = (v14 + v16) % 2;
      if ( v22 != (v15 + v16) % 2 )
      {
        v13 = v22 == 0;
        goto LABEL_8;
      }
    }
    v8 = v10 < v11;
    goto LABEL_25;
  }
LABEL_17:
  v20 = a2[1];
  if ( v20 )
  {
    std::_Ref_count_base::_Decref(v20);
  }
  v21 = a3[1];
  if ( v21 )
  {
    std::_Ref_count_base::_Decref(v21);
  }
  return 0;
}
