/*
 * XREFs of ?iSetMetaRgn@DC@@QEAAHXZ
 * Callers:
 *     NtGdiSetMetaRgn
 * Callees:
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 */

__int64 __fastcall DC::iSetMetaRgn(DC *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // [rsp+40h] [rbp+20h] BYREF
  __int64 v9; // [rsp+48h] [rbp+28h] BYREF
  __int64 v10; // [rsp+50h] [rbp+30h] BYREF

  v2 = *((_QWORD *)this + 21);
  v3 = *((_QWORD *)this + 20);
  if ( v2 )
  {
    v8 = v2;
    if ( v3 )
    {
      v10 = v3;
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v9);
      if ( v9 )
      {
        v6 = RGNOBJ::iCombine((__int64)&v9, (__int64)&v8, (__int64)&v10, 1LL);
        if ( v6 )
        {
          ++*(_DWORD *)(v9 + 76);
          *((_QWORD *)this + 21) = v9;
          if ( !--*(_DWORD *)(v8 + 76) )
          {
            RGNOBJ::vDeleteRGNOBJ((__int64)&v8);
          }
          v7 = v10;
          *((_QWORD *)this + 20) = 0LL;
          --*(_DWORD *)(v7 + 76);
          if ( !*(_DWORD *)(v10 + 76) )
          {
            RGNOBJ::vDeleteRGNOBJ((__int64)&v10);
          }
          DC::vReleaseRao((__int64)this);
        }
        else
        {
          RGNOBJ::vDeleteRGNOBJ((__int64)&v9);
        }
        return v6;
      }
      else
      {
        return 0LL;
      }
    }
    else
    {
      return RGNOBJ::iComplexity((RGNOBJ *)&v8);
    }
  }
  else if ( v3 )
  {
    v8 = *((_QWORD *)this + 20);
    result = RGNOBJ::iComplexity((RGNOBJ *)&v8);
    v5 = *((_QWORD *)this + 20);
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = v5;
  }
  else
  {
    return 2LL;
  }
  return result;
}
