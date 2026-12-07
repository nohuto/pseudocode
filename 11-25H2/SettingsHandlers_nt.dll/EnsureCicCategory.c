/*
 * XREFs of ?EnsureCicCategory@@YAPEAVCCicCategory@@PEAGAEBU_GUID@@@Z
 * Callers:
 *     ?GetTipCategory@@YAHPEAGAEBU_GUID@@PEAU1@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Append@CVoidStructArray@@QEAAPEAXH@Z
 *     ?Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z
 */

struct CCicCategory *__fastcall EnsureCicCategory(unsigned __int16 *a1, const struct _GUID *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rcx
  int i; // r8d
  _QWORD *v6; // rdx
  __int64 v7; // rax
  struct _GUID *v8; // rdi
  unsigned __int16 *v9; // rdx
  struct _GUID v10; // xmm0

  v2 = 0LL;
  if ( !g_fInitCritSec )
  {
    InitializeCriticalSection(&g_csCicCategory);
    g_fInitCritSec = 1;
  }
  EnterCriticalSection(&g_csCicCategory);
  v4 = (_QWORD *)g_pGuidCatMap;
  if ( !g_pGuidCatMap )
  {
    v4 = operator new(32LL);
    g_pGuidCatMap = (__int64)v4;
    v4[1] = 0LL;
    *((_DWORD *)v4 + 4) = 0;
    *((_DWORD *)v4 + 6) = 0;
    *((_DWORD *)v4 + 5) = 24;
    *v4 = &CStructArray<tag_SKEYBOARDTOINSTALLITEM>::`vftable';
  }
  for ( i = 0; i < *((_DWORD *)v4 + 4); ++i )
  {
    v6 = (_QWORD *)(v4[1] + *((_DWORD *)v4 + 5) * i);
    if ( v6 )
    {
      v7 = *v6 - *(_QWORD *)&a2->Data1;
      if ( *v6 == *(_QWORD *)&a2->Data1 )
      {
        v7 = v6[1] - *(_QWORD *)a2->Data4;
      }
      if ( !v7 )
      {
        v2 = (_QWORD *)v6[2];
        if ( v2 )
        {
          goto LABEL_15;
        }
        break;
      }
    }
  }
  v8 = (struct _GUID *)CVoidStructArray::Append((CVoidStructArray *)v4);
  if ( v8 )
  {
    v2 = operator new(40LL);
    v2[1] = 0LL;
    *((_DWORD *)v2 + 4) = 0;
    *((_DWORD *)v2 + 6) = 0;
    *((_DWORD *)v2 + 5) = 16;
    *v2 = &CStructArray<tag_SKEYBOARDTOINSTALLITEM>::`vftable';
    *((_DWORD *)v2 + 8) = 0;
    _InterlockedIncrement((volatile signed __int32 *)&g_lCicCategoryInstanceCount);
    CCicCategory::Init((CCicCategory *)v2, v9, a2);
    v10 = *a2;
    *(_QWORD *)&v8[1].Data1 = v2;
    *v8 = v10;
  }
LABEL_15:
  LeaveCriticalSection(&g_csCicCategory);
  if ( v2 )
  {
    *((_DWORD *)v2 + 8) = 0;
  }
  return (struct CCicCategory *)v2;
}
