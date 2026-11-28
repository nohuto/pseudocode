/*
 * XREFs of ?EnsureCicCategory@@YAPEAVCCicCategory@@PEAGAEBU_GUID@@@Z @ 0x1802649BC
 * Callers:
 *     ?GetTipCategory@@YAHPEAGAEBU_GUID@@PEAU1@@Z @ 0x180264B1C (-GetTipCategory@@YAHPEAGAEBU_GUID@@PEAU1@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ?Append@CVoidStructArray@@QEAAPEAXH@Z @ 0x180264984 (-Append@CVoidStructArray@@QEAAPEAXH@Z.c)
 *     ?Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z @ 0x180264BD8 (-Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z.c)
 */

struct CCicCategory *__fastcall EnsureCicCategory(unsigned __int16 *a1, const struct _GUID *a2)
{
  _QWORD *v2; // rbx
  CVoidStructArray *v4; // rdx
  int i; // r8d
  _QWORD *v6; // r9
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned __int16 *v9; // rdx
  struct _GUID v10; // xmm0

  v2 = 0LL;
  if ( !g_fInitCritSec )
  {
    InitializeCriticalSection(&g_csCicCategory);
    g_fInitCritSec = 1;
  }
  EnterCriticalSection(&g_csCicCategory);
  v4 = g_pGuidCatMap;
  if ( !g_pGuidCatMap )
  {
    v4 = (CVoidStructArray *)operator new(0x20uLL);
    g_pGuidCatMap = v4;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_DWORD *)v4 + 5) = 24;
    *((_DWORD *)v4 + 4) = 0;
    *((_DWORD *)v4 + 6) = 0;
    *(_QWORD *)v4 = &CStructArray<tag_SKEYBOARDTOINSTALLITEM>::`vftable';
  }
  for ( i = 0; i < *((_DWORD *)v4 + 4); ++i )
  {
    v6 = (_QWORD *)(*((_QWORD *)v4 + 1) + *((_DWORD *)v4 + 5) * i);
    if ( v6 )
    {
      v7 = *v6 - *(_QWORD *)&a2->Data1;
      if ( *v6 == *(_QWORD *)&a2->Data1 )
        v7 = v6[1] - *(_QWORD *)a2->Data4;
      if ( !v7 )
      {
        v2 = (_QWORD *)v6[2];
        if ( v2 )
          goto LABEL_15;
        break;
      }
    }
  }
  v8 = CVoidStructArray::Append(v4, (__int64)v4, i);
  if ( v8 )
  {
    v2 = operator new(0x28uLL);
    v2[1] = 0LL;
    *((_DWORD *)v2 + 5) = 16;
    *((_DWORD *)v2 + 4) = 0;
    *((_DWORD *)v2 + 6) = 0;
    *v2 = &CStructArray<tag_SKEYBOARDTOINSTALLITEM>::`vftable';
    *((_DWORD *)v2 + 8) = 0;
    _InterlockedIncrement((volatile signed __int32 *)&g_lCicCategoryInstanceCount);
    CCicCategory::Init((CCicCategory *)v2, v9, a2);
    v10 = *a2;
    *(_QWORD *)(v8 + 16) = v2;
    *(struct _GUID *)v8 = v10;
  }
LABEL_15:
  LeaveCriticalSection(&g_csCicCategory);
  if ( v2 )
    *((_DWORD *)v2 + 8) = 0;
  return (struct CCicCategory *)v2;
}
