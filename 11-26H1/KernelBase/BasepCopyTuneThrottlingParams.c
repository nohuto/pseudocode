/*
 * XREFs of BasepCopyTuneThrottlingParams @ 0x18011163C
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall BasepCopyTuneThrottlingParams(
        unsigned int a1,
        unsigned int a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned __int64 result; // rax
  unsigned int v7; // r10d
  int v8; // edx
  unsigned int v9; // r8d

  result = a2;
  v7 = 0x8000;
  if ( a4 || a1 < 0x8000 )
    a1 = 0;
  if ( a3 || a1 )
  {
    v8 = 1;
    if ( (_DWORD)result )
      v8 = result;
    if ( a3 )
    {
      v9 = a3 << 8;
      if ( v9 >= 0x8000 )
      {
        v7 = v9;
        if ( v9 > a5 )
          v7 = a5;
      }
      if ( !a4 || (result = *a6, !(_DWORD)result) )
      {
        if ( a1 )
        {
          if ( v7 >= a1 )
            v7 = a1;
        }
        result = -v8 & (v7 + v8 - 1);
      }
      *a6 = result;
    }
    else if ( a1 )
    {
      result = (unsigned __int64)a6;
      *a6 = -v8 & (v8 + a1 - 1);
    }
  }
  return result;
}
