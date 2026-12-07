/*
 * XREFs of ?UpdateDesiredSize@ColumnBalancingLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@PEAH2@Z
 */

struct tagSIZE __fastcall ColumnBalancingLayout::UpdateDesiredSize(
        DirectUI **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        signed int a4,
        struct DirectUI::Surface *a5,
        struct DirectUI::Surface *a6)
{
  struct DirectUI::Element *v6; // rdi
  unsigned int LayoutChildCount; // r13d
  int v11; // edi
  int v12; // r10d
  int v13; // r8d
  int v14; // ecx
  int v15; // ebp
  int v16; // eax
  int v17; // edx
  int v18; // r15d
  unsigned int v19; // r9d
  int v20; // r14d
  DirectUI *v21; // r10
  __int64 v22; // r11
  int v23; // edx
  int v24; // r14d
  int v25; // ecx
  int v26; // eax
  bool v27; // zf
  int v28; // edx
  int v30; // [rsp+40h] [rbp-38h] BYREF
  int v31; // [rsp+44h] [rbp-34h]
  int v32; // [rsp+48h] [rbp-30h] BYREF

  v6 = a2;
  *(_QWORD *)a2 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((__int64)this, (__int64)a3);
  if ( !LayoutChildCount )
  {
    goto LABEL_36;
  }
  v30 = 0;
  v32 = 0;
  ColumnBalancingLayout::_CalculateDesiredSizeMetrics(this, a3, a4, (unsigned int)a5, a6, &v30, &v32);
  if ( *((int *)this + 10) <= 0 )
  {
    goto LABEL_36;
  }
  v11 = 1;
  v12 = a4 / *((_DWORD *)this + 10);
  if ( v12 < 1 )
  {
    v12 = 1;
  }
  v31 = v12;
  v13 = v32 / v12;
  if ( v32 / v12 <= v30 )
  {
    v13 = v30;
  }
LABEL_7:
  v14 = v13;
  v15 = 0x7FFFFFFF;
  if ( (int)a5 < v13 )
  {
    v13 = (int)a5;
  }
  v16 = 0;
  if ( (int)a5 >= v14 )
  {
    v16 = v11;
  }
  v17 = 0;
  v18 = 0;
  v11 = v16;
  v19 = 0;
  while ( 1 )
  {
    v20 = v17;
    if ( v19 >= LayoutChildCount || v18 >= v12 )
    {
      break;
    }
    if ( !v17 && *((_DWORD *)this[4] + 7 * v19 + 6) )
    {
LABEL_32:
      ++v19;
    }
    else
    {
      v21 = this[4];
      v22 = 28LL * v19;
      v23 = *(_DWORD *)((char *)v21 + v22 + 4) + v17;
      if ( !v20 )
      {
        v23 += *(_DWORD *)((char *)v21 + v22 + 12);
      }
      v24 = v23;
      if ( v19 == LayoutChildCount - 1 )
      {
        v25 = 0;
      }
      else
      {
        v25 = *((_DWORD *)v21 + 7 * v19 + 10);
      }
      v26 = *(_DWORD *)((char *)v21 + v22 + 20);
      if ( v26 <= v25 )
      {
        v26 = v25;
      }
      v17 = v26 + v23;
      if ( v17 <= v13 )
      {
        v12 = v31;
        goto LABEL_32;
      }
      v27 = *(_DWORD *)((char *)v21 + v22 + 24) == 0;
      v12 = v31;
      if ( !v27 )
      {
        v17 = v24;
        goto LABEL_32;
      }
      v28 = v17 - v13;
      if ( v15 >= v28 )
      {
        v15 = v28;
      }
      ++v18;
      v17 = 0;
      if ( v18 >= v31 && v11 )
      {
        v13 += v15;
        goto LABEL_7;
      }
    }
  }
  v6 = a2;
  if ( *((_DWORD *)a2 + 1) < a4 )
  {
    a4 = *((_DWORD *)a2 + 1);
  }
  *(_DWORD *)a2 = a4;
  *((_DWORD *)a2 + 1) = v13;
LABEL_36:
  DirectUI::Layout::ClearCacheDirty((__int64)this);
  return (struct tagSIZE)v6;
}
