/*
 * XREFs of ?ReleaseDrawListEntries@CDrawListCache@@AEAAXXZ
 * Callers:
 *     ??1CDrawListCache@@EEAA@XZ
 *     ??_GCDrawListCache@@EEAAPEAXI@Z
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 *     ?ExecuteShaders@CGraphRenderingContext@CExternalEffectGraph@@QEAAJII@Z
 *     ?FillRectanglesWithDrawListBrush@CDrawingContext@@AEAAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 *     ?Invalidate@CDrawListCache@@QEAAXXZ
 *     ?Render@CDrawListEntryBuilder@@QEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAPEAVCDrawListEntry@@@std@@V?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@V?$move_iterator@PEAPEAVCDrawListEntry@@@0@0V12@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

void __fastcall CDrawListCache::ReleaseDrawListEntries(CDrawListCache *this)
{
  __int64 v1; // rdx
  __int64 *v2; // rsi
  __int64 v3; // rbp
  __int64 v4; // rax
  char *v5; // rbx
  char *v6; // rcx
  __int64 v7; // rax
  char *v8; // rdi
  __int64 v9; // r9
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rbx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-48h] BYREF
  char v23[32]; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v1 = *((_QWORD *)this + 5);
  v2 = (__int64 *)((char *)this + 40);
  v3 = 1LL;
  v4 = v1 & 3;
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v5 = 0LL;
      v6 = 0LL;
    }
    else
    {
      v5 = (char *)this + 40;
      v6 = (char *)this + 40;
      if ( (v1 & 3) == 0 )
      {
        v7 = 1LL;
        goto LABEL_3;
      }
      if ( (unsigned __int64)(v4 - 2) >= 2 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
    }
    v7 = 0LL;
    goto LABEL_3;
  }
  v5 = (char *)(v1 & 0xFFFFFFFFFFFFFFFCuLL);
  v6 = (char *)(v1 & 0xFFFFFFFFFFFFFFFCuLL);
  v7 = *(_QWORD *)((v1 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
LABEL_3:
  v8 = &v6[8 * v7];
  while ( v5 != v8 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 8LL))(*(_QWORD *)v5);
    v5 += 8;
  }
  v9 = *v2;
  v10 = *v2 & 3;
  if ( v10 == 1 )
  {
    v11 = v9 & 0xFFFFFFFFFFFFFFFCuLL;
    v12 = *(_QWORD *)((v9 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
    v13 = v9 & 0xFFFFFFFFFFFFFFFCuLL;
    goto LABEL_8;
  }
  if ( v10 == 2 )
  {
    v11 = 0LL;
  }
  else
  {
    v11 = (unsigned __int64)v2;
    if ( !v10 )
    {
      v12 = 1LL;
LABEL_21:
      v13 = (unsigned __int64)v2;
      goto LABEL_8;
    }
  }
  v12 = 0LL;
  v13 = v10 - 2;
  if ( v10 != 2 )
  {
    goto LABEL_21;
  }
LABEL_8:
  v14 = (__int64)(v11 + 8 * v12 - v13) >> 3;
  if ( !v14 )
  {
    return;
  }
  if ( v10 == 1 )
  {
    v15 = v9 & 0xFFFFFFFFFFFFFFFCuLL;
    v16 = v9 & 0xFFFFFFFFFFFFFFFCuLL;
    v3 = *(_QWORD *)((v9 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
    goto LABEL_11;
  }
  if ( v10 == 2 )
  {
    v15 = 0LL;
  }
  else
  {
    v15 = (unsigned __int64)v2;
    if ( !v10 )
    {
LABEL_27:
      v16 = (unsigned __int64)v2;
      goto LABEL_11;
    }
  }
  v3 = 0LL;
  if ( v10 != 2 )
  {
    goto LABEL_27;
  }
  v16 = 0LL;
LABEL_11:
  v17 = (__int64)(v15 + 8 * v3 - v16) >> 3;
  if ( v14 <= v17 )
  {
    if ( v10 == 1 )
    {
      v18 = v9 & 0xFFFFFFFFFFFFFFFCuLL;
      goto LABEL_14;
    }
    if ( v10 )
    {
      v21 = v10 - 2;
      if ( !v21 )
      {
        v18 = 0LL;
LABEL_14:
        if ( v14 == v17 )
        {
          goto LABEL_15;
        }
        goto LABEL_52;
      }
      if ( v21 != 1 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
    }
    v18 = (unsigned __int64)v2;
    goto LABEL_14;
  }
  v17 = std::_Xoverflow_error((__int64)"overflow");
  __debugbreak();
LABEL_52:
  std::move<std::move_iterator<CDrawListEntry * *>,stdext::checked_array_iterator<CDrawListEntry * *>>(
    (__int64)v23,
    (const void *)(v18 + 8 * v14),
    v18 + 8 * v17,
    &v22,
    v18,
    v17,
    0LL);
LABEL_15:
  v19 = *v2 & 3;
  if ( v19 == 1 )
  {
    *(_QWORD *)((*v2 & 0xFFFFFFFFFFFFFFFCuLL) - 16) -= v14;
  }
  else
  {
    if ( !v19 )
    {
      goto LABEL_34;
    }
    v20 = v19 - 2;
    if ( v20 )
    {
      if ( v20 != 1 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      if ( v14 != -1LL )
      {
LABEL_34:
        *v2 = 2LL;
      }
    }
  }
}
