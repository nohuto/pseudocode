/*
 * XREFs of EtwTraceObject
 * Callers:
 *     ObpDeregisterObject
 *     ObpRegisterObject
 * Callees:
 *     __security_check_cookie
 *     EtwpTraceKernelEventWithFilter
 *     ExCheckSingleFilter
 */

__int64 __fastcall EtwTraceObject(__int16 a1, __int64 a2)
{
  unsigned int v2; // r10d
  unsigned __int8 v3; // bl
  int v6; // r15d
  __int64 result; // rax
  unsigned int v8; // r9d
  bool v9; // zf
  __int64 v10; // r11
  __int64 v11; // r8
  unsigned __int16 *v12; // rdi
  unsigned int v13; // esi
  int v14; // r8d
  char v15; // r11
  __int128 v16; // [rsp+38h] [rbp-50h] BYREF
  __int128 *v17; // [rsp+48h] [rbp-40h] BYREF
  int v18; // [rsp+50h] [rbp-38h]
  int v19; // [rsp+54h] [rbp-34h]

  v2 = 0;
  v3 = ObHeaderCookie ^ *(_BYTE *)(a2 + 24) ^ BYTE1(a2);
  v16 = 0LL;
  v6 = *(_DWORD *)(ObTypeIndexTable[v3] + 192);
  result = EtwpHostSiloState;
  v8 = *(_DWORD *)(EtwpHostSiloState + 4520);
  v9 = !_BitScanForward((unsigned int *)&v10, v8);
  if ( !v9 )
  {
    do
    {
      v8 &= v8 - 1;
      result = 32LL * (unsigned int)v10 + EtwpHostSiloState + 4556;
      if ( result )
      {
        result = *(unsigned int *)(result + 16);
        if ( (result & 0x80u) != 0LL )
        {
          result = 5 * v10;
          v11 = 0LL;
          v12 = (unsigned __int16 *)((char *)&EtwpObjectTypeFilter + 20 * v10);
          v13 = *v12;
          while ( (unsigned int)v11 < v13 )
          {
            result = ExCheckSingleFilter(v6, *(_DWORD *)&v12[2 * v11 + 2]);
            if ( (_DWORD)result )
            {
              result = (unsigned int)(1 << v15);
              v2 |= result;
              break;
            }
            v11 = (unsigned int)(v14 + 1);
          }
        }
      }
      v9 = !_BitScanForward((unsigned int *)&v10, v8);
    }
    while ( !v9 );
    if ( v2 )
    {
      v19 = 0;
      *(_QWORD *)&v16 = a2 + 48;
      WORD4(v16) = v3;
      v18 = 16;
      v17 = &v16;
      return EtwpTraceKernelEventWithFilter((int)&v17, 1, v2, a1, 274733314);
    }
  }
  return result;
}
