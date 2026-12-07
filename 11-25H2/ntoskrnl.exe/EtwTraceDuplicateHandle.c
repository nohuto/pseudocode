/*
 * XREFs of EtwTraceDuplicateHandle
 * Callers:
 *     ObCompleteObjectDuplication
 *     ObDuplicateObject
 *     ObInheritObjectHandle
 * Callees:
 *     __security_check_cookie
 *     EtwpTraceKernelEventWithFilter
 *     ExCheckSingleFilter
 */

__int64 __fastcall EtwTraceDuplicateHandle(__int64 a1, unsigned int a2, __int64 a3, int a4, int a5, __int64 a6)
{
  unsigned int v7; // r10d
  __int64 result; // rax
  int v9; // r14d
  unsigned int v12; // r9d
  bool v13; // zf
  __int64 v14; // r11
  __int64 v15; // r8
  unsigned __int16 *v16; // rbx
  unsigned int v17; // edi
  int v18; // r8d
  char v19; // r11
  __int128 v20; // [rsp+30h] [rbp-50h] BYREF
  _TBYTE v21; // [rsp+40h] [rbp-40h]
  __int64 v22; // [rsp+58h] [rbp-28h]
  __int128 *v23; // [rsp+60h] [rbp-20h] BYREF
  int v24; // [rsp+68h] [rbp-18h]
  int v25; // [rsp+6Ch] [rbp-14h]

  v21 = 0.0;
  v7 = 0;
  result = EtwpHostSiloState;
  v9 = *(_DWORD *)(a6 + 192);
  v22 = a1;
  v20 = 0LL;
  v12 = *(_DWORD *)(EtwpHostSiloState + 4520);
  v13 = !_BitScanForward((unsigned int *)&v14, v12);
  if ( !v13 )
  {
    do
    {
      v12 &= v12 - 1;
      result = 32LL * (unsigned int)v14 + EtwpHostSiloState + 4556;
      if ( result )
      {
        result = *(unsigned int *)(result + 16);
        if ( (result & 0x40) != 0 )
        {
          result = 5 * v14;
          v15 = 0LL;
          v16 = (unsigned __int16 *)((char *)&EtwpObjectTypeFilter + 20 * v14);
          v17 = *v16;
          while ( (unsigned int)v15 < v17 )
          {
            result = ExCheckSingleFilter(v9, *(_DWORD *)&v16[2 * v15 + 2]);
            if ( (_DWORD)result )
            {
              result = (unsigned int)(1 << v19);
              v7 |= result;
              break;
            }
            v15 = (unsigned int)(v18 + 1);
          }
        }
      }
      v13 = !_BitScanForward((unsigned int *)&v14, v12);
    }
    while ( !v13 );
    if ( v7 )
    {
      v25 = 0;
      *((_QWORD *)&v20 + 1) = __PAIR64__(a2, v22);
      LODWORD(v21) = a5;
      WORD2(v21) = *(unsigned __int8 *)(a6 + 40);
      v23 = &v20;
      *(_QWORD *)&v20 = a3;
      *(_DWORD *)((char *)&v21 + 6) = a4;
      v24 = 26;
      return EtwpTraceKernelEventWithFilter((int)&v23, 1, v7, 4386, 274733315);
    }
  }
  return result;
}
