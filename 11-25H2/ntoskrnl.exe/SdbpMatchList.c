/*
 * XREFs of SdbpMatchList
 * Callers:
 *     SdbpCheckForMatch
 *     SdbpMatchOne
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     SdbFindFirstTag
 *     SdbGetFirstChild
 *     SdbGetNextChild
 *     SdbGetStringTagPtr
 *     SdbpFindMatcher
 *     SdbpIsSdbCapabilityPresent
 */

__int64 __fastcall SdbpMatchList(
        _DWORD *a1,
        _DWORD *a2,
        __int64 a3,
        _RTL_RUN_ONCE *a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        BOOL a8)
{
  int v9; // esi
  unsigned int i; // ebx
  int v13; // eax
  unsigned int v14; // ecx
  unsigned int FirstTag; // eax
  __int64 StringTagPtr; // rax
  int v17; // eax
  __int64 v19; // [rsp+20h] [rbp-30h]
  int v20; // [rsp+40h] [rbp-10h] BYREF
  int v21; // [rsp+44h] [rbp-Ch] BYREF
  __int64 v22; // [rsp+48h] [rbp-8h] BYREF

  a8 = 1;
  v21 = 0;
  v22 = 0LL;
  v9 = 0;
  v20 = 0;
  for ( i = SdbGetFirstChild((__int64)a4, a5); i; i = SdbGetNextChild((__int64)a4, a5, i) )
  {
    if ( SdbpFindMatcher(&v22, &v20, a3, (__int64)a4, i) )
    {
      LODWORD(v19) = i;
      v14 = guard_dispatch_icall_no_overrides((__int64)&a8, a3, a4, a5, v19, a6, v22);
      if ( !v14 )
      {
        return v14;
      }
    }
    else
    {
      if ( v20 == 2 )
      {
        v13 = 1;
      }
      else
      {
        if ( v20 != 3 )
        {
          if ( v20 == 4 )
          {
            *(_DWORD *)(a6 + 80) = 1;
          }
          continue;
        }
        v13 = 0;
      }
      a8 = v13;
    }
    ++v9;
    if ( (unsigned int)SdbFindFirstTag((__int64)a4, i, 4099) )
    {
      a8 = !a8;
    }
    FirstTag = SdbFindFirstTag((__int64)a4, i, 24636);
    if ( FirstTag
      && (StringTagPtr = SdbGetStringTagPtr(a4, FirstTag), SdbpIsSdbCapabilityPresent(&v21, a3, StringTagPtr), v21) )
    {
      v17 = !a8;
      a8 = v17;
    }
    else
    {
      v17 = a8;
    }
    if ( v17 == a7 )
    {
      goto LABEL_20;
    }
  }
  v17 = a8;
LABEL_20:
  v14 = 1;
  *a1 = v17;
  if ( a2 )
  {
    *a2 = v9;
  }
  return v14;
}
