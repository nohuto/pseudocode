/*
 * XREFs of AlePostProcessClassify
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall AlePostProcessClassify(
        unsigned int a1,
        void (__fastcall *a2)(unsigned __int16 *, __int64, __int64, __int64, __int64, __int64, __int64),
        unsigned __int16 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-28h]

  result = *(_BYTE *)(a7 + 74) == 1;
  if ( ((a1 >> 10) & 1) == (_DWORD)result )
  {
    if ( *(_BYTE *)(a7 + 73) )
    {
      v15 = a8;
      if ( a8 )
      {
        while ( *(_QWORD *)(v15 + 24) != *(_QWORD *)a10 )
        {
          v15 = *(_QWORD *)(v15 + 80);
          if ( !v15 )
          {
            goto LABEL_3;
          }
        }
        if ( *(_BYTE *)(v15 + 1) )
        {
          if ( *(_BYTE *)(v15 + 36)
            && (!*(_BYTE *)(v15 + 3) || *(_QWORD *)(v15 + 8) == a5 || (*(_DWORD *)(v15 + 16) & 1) == 0) )
          {
            result = a12;
            *(_OWORD *)a12 = *(_OWORD *)(v15 + 40);
            *(_OWORD *)(a12 + 16) = *(_OWORD *)(v15 + 56);
            *(_QWORD *)(a12 + 32) = *(_QWORD *)(v15 + 72);
            return result;
          }
        }
        else if ( *(_BYTE *)(v15 + 3) && (*(_QWORD *)(v15 + 8) == a5 || (*(_DWORD *)(v15 + 16) & 1) == 0) )
        {
          result = a12;
          *(_DWORD *)a12 = 4098;
          return result;
        }
      }
    }
LABEL_3:
    a2(a3, a4, a5, a6, a10, a11, a12);
    result = *a3;
    if ( (_WORD)result == 66 || (_WORD)result == 67 )
    {
      if ( (unsigned int)dword_140229510 > 5
        && (qword_140229520 & 4) != 0
        && (result = qword_140229528 & 4, result == qword_140229528) )
      {
        v16 = 5LL;
      }
      else
      {
        if ( (unsigned int)dword_140229510 <= 4 )
        {
          return result;
        }
        if ( (qword_140229520 & 4) == 0 )
        {
          return result;
        }
        result = qword_140229528 & 4;
        if ( result != qword_140229528 || *(_DWORD *)a12 != 4097 && *(_DWORD *)(a12 + 24) )
        {
          return result;
        }
        v16 = 4LL;
      }
      LODWORD(v17) = *(_DWORD *)(a10 + 44);
      return WfpCalloutDiagTraceConnectRedirectClassify(
               v16,
               *(_QWORD *)(a4 + 112),
               *(_DWORD *)(*((_QWORD *)a3 + 1) + 152LL) & 4,
               *(unsigned __int16 *)(*((_QWORD *)a3 + 1) + 88LL),
               v17,
               a7,
               a12);
    }
  }
  return result;
}
