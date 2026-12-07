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
  int v19; // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+44h] [rbp-Ch] BYREF
  __int64 v21; // [rsp+48h] [rbp-8h] BYREF

  a8 = 1;
  v20 = 0;
  v21 = 0LL;
  v9 = 0;
  v19 = 0;
  for ( i = SdbGetFirstChild((__int64)a4, a5); i; i = SdbGetNextChild((__int64)a4, a5, i) )
  {
    if ( SdbpFindMatcher(&v21, &v19, a3, (__int64)a4, i) )
    {
      v14 = guard_dispatch_icall_no_overrides(&a8);
      if ( !v14 )
      {
        return v14;
      }
    }
    else
    {
      if ( v19 == 2 )
      {
        v13 = 1;
      }
      else
      {
        if ( v19 != 3 )
        {
          if ( v19 == 4 )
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
      && (StringTagPtr = SdbGetStringTagPtr(a4, FirstTag), SdbpIsSdbCapabilityPresent(&v20, a3, StringTagPtr), v20) )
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
