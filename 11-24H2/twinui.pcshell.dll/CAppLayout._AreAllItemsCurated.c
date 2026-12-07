/*
 * XREFs of ?_AreAllItemsCurated@CAppLayout@@AEAAHXZ
 * Callers:
 *     ?IsCurated@CAppLayout@@UEAAHPEAUIAppLayoutItem@@@Z
 * Callees:
 *     ?_GetItemCountOfType@CAppLayout@@AEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?VerifyLayout@CAppLayout@@UEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppLayout::_AreAllItemsCurated(CAppLayout *this)
{
  unsigned int v2; // ebx
  int ItemCountOfType; // esi
  int v4; // edi
  int v5; // ebx
  struct tagSIZE v6; // rdx
  enum DEVICE_SCALE_FACTOR v7; // r8d
  int v8; // eax
  unsigned int v9; // ecx
  unsigned __int64 v10; // r15
  int v11; // eax
  unsigned __int64 v12; // rdi
  unsigned int v13; // r14d
  __int64 v14; // rax
  int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // rcx
  ImmersiveApplicationLayout *v19[2]; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0;
  if ( (int)CAppLayout::VerifyLayout((RTL_SRWLOCK *)this + 5) >= 0 )
  {
    ItemCountOfType = CAppLayout::_GetItemCountOfType((__int64)this, 1);
    v4 = CAppLayout::_GetItemCountOfType((__int64)this, 4);
    v5 = CAppLayout::_GetItemCountOfType((__int64)this, 2);
    v6 = (struct tagSIZE)*((unsigned int *)this + 20);
    LODWORD(v19[0]) = *((_DWORD *)this + 18) - *((_DWORD *)this + 16);
    HIDWORD(v19[0]) = *((_DWORD *)this + 19) - *((_DWORD *)this + 17);
    v8 = ImmersiveApplicationLayout::ComputeGutterWidth(v19[0], v6, v7);
    v9 = v4 + ItemCountOfType;
    v10 = *((_QWORD *)this + 14);
    v11 = v5 * v8;
    v12 = 0LL;
    v2 = 1;
    v13 = (*((_DWORD *)this + 18) - v11 - *((_DWORD *)this + 16)) / v9;
    while ( v12 < v10 )
    {
      if ( !v2 )
      {
        break;
      }
      v14 = *((_QWORD *)this + 13);
      *(_OWORD *)v19 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, ImmersiveApplicationLayout **))(**(_QWORD **)(v14 + 8 * v12) + 56LL))(
        *(_QWORD *)(v14 + 8 * v12),
        0LL,
        v19);
      v15 = LODWORD(v19[1]) - LODWORD(v19[0]);
      v16 = *(_QWORD *)(*((_QWORD *)this + 13) + 8 * v12);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16) != 1 )
      {
        v17 = *(_QWORD *)(*((_QWORD *)this + 13) + 8 * v12);
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17) != 4 )
        {
          continue;
        }
      }
      if ( v15 != v13 && v15 != v13 + 1 )
      {
        v2 = 0;
      }
      ++v12;
    }
  }
  return v2;
}
