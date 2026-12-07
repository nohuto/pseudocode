/*
 * XREFs of ?bGetMorePoints@XCLIPOBJ@@IEAAHPEAVEPATHOBJ@@PEAK@Z
 * Callers:
 *     ?bGetLine@XCLIPOBJ@@IEAAHPEAVEPATHOBJ@@PEBK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall XCLIPOBJ::bGetMorePoints(XCLIPOBJ *this, struct EPATHOBJ *a2, unsigned int *a3)
{
  __int64 v3; // r9
  int v7; // eax
  __int64 v8; // rdx
  __int64 result; // rax
  __int128 v10; // [rsp+20h] [rbp-10h] BYREF

  v3 = *((_QWORD *)this + 18);
  v7 = *(_DWORD *)(v3 + 24);
  if ( (v7 & 0x200000) == 0 )
  {
    if ( *(_DWORD *)v3 == 1 )
    {
      *(_QWORD *)(v3 + 4) = **(_QWORD **)(v3 + 16);
    }
    v10 = 0LL;
    if ( !(unsigned int)EPATHOBJ::bEnum((__int64)a2, (__int64)&v10) )
    {
      *(_DWORD *)(*((_QWORD *)this + 18) + 24LL) |= 0x200000u;
      if ( !DWORD1(v10) )
      {
        goto LABEL_12;
      }
    }
    v8 = *((_QWORD *)this + 18);
    if ( (v10 & 1) != 0 )
    {
      *(_QWORD *)(v8 + 204) = **((_QWORD **)&v10 + 1);
      *(_QWORD *)(*((_QWORD *)this + 18) + 4LL) = **((_QWORD **)&v10 + 1);
      if ( DWORD1(v10) == 1 )
      {
        if ( !(unsigned int)EPATHOBJ::bEnum((__int64)a2, (__int64)&v10) )
        {
          *(_DWORD *)(*((_QWORD *)this + 18) + 24LL) |= 0x200000u;
          if ( !DWORD1(v10) )
          {
LABEL_12:
            *(_DWORD *)(*((_QWORD *)this + 18) + 24LL) |= 0x2000000u;
            return 0LL;
          }
        }
        *(_QWORD *)(*((_QWORD *)this + 18) + 16LL) = *((_QWORD *)&v10 + 1);
        **((_DWORD **)this + 18) = DWORD1(v10);
      }
      else
      {
        *(_QWORD *)(*((_QWORD *)this + 18) + 16LL) = *((_QWORD *)&v10 + 1) + 8LL;
        **((_DWORD **)this + 18) = DWORD1(v10) - 1;
      }
    }
    else
    {
      *(_QWORD *)(v8 + 16) = *((_QWORD *)&v10 + 1);
      **((_DWORD **)this + 18) = DWORD1(v10);
    }
    result = 1LL;
    *a3 = v10;
    return result;
  }
  *(_DWORD *)(v3 + 24) = v7 | 0x2000000;
  return 0LL;
}
