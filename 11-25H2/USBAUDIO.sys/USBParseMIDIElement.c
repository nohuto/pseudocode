/*
 * XREFs of USBParseMIDIElement
 * Callers:
 *     USBParseConvertMIDIJacksAndElements
 * Callees:
 *     __security_check_cookie
 *     BusApiBuildMIDIFunctionUnit
 *     USBParseGetUnitString
 */

__int64 __fastcall USBParseMIDIElement(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  unsigned int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rcx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rdx
  unsigned int v12; // ebx
  int v13; // r15d
  __int64 v14; // r9
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  int UnitString; // esi
  int v18; // ebp
  __int64 v19; // r9
  int *Pool2; // r14
  unsigned int v21; // ecx
  __int64 v22; // rcx
  const WCHAR *v24; // [rsp+40h] [rbp-48h] BYREF
  int v25; // [rsp+48h] [rbp-40h]

  v6 = *a3;
  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL) + 40LL);
  if ( (unsigned __int8)v6 < 5u
    || (v8 = a3[4], v9 = *a3, v6 < (unsigned __int64)(2 * v8 + 5))
    || (v10 = (unsigned __int64)&a3[2 * v8 + 5], v11 = v7 + *(unsigned __int16 *)(v7 + 2), v10 > v11) )
  {
    LODWORD(v24) = 53865905;
    goto LABEL_17;
  }
  v12 = 0;
  v24 = 0LL;
  v13 = 0;
  if ( v6 < (unsigned __int64)(2 * v8 + 9)
    || (v14 = *(unsigned __int8 *)(v10 + 3), v15 = v14 + 2 * (v8 + 5), v9 < v15)
    || (unsigned __int64)&a3[v15] > v11 )
  {
    LODWORD(v24) = 53864217;
LABEL_17:
    HIDWORD(v24) = 1;
    v25 = -1073741438;
    RtlLogUnexpectedCodepath((__int64)&v24);
    return 3221225858LL;
  }
  LODWORD(v16) = *(unsigned __int8 *)(v10 + 3);
  if ( (_BYTE)v14 )
  {
    do
    {
      v16 = (unsigned int)(v16 - 1);
      v13 = *(unsigned __int8 *)(v16 + v10 + 4) | (v13 << 8);
    }
    while ( (_DWORD)v16 );
  }
  UnitString = USBParseGetUnitString(a1, a3, &v24);
  if ( UnitString >= 0 )
  {
    UnitString = -1073741670;
    v18 = *(unsigned __int8 *)(a2 + 2) << 8;
    Pool2 = (int *)ExAllocatePool2(POOL_FLAG_PAGED, 4LL * a3[4], 'AbxE');
    if ( Pool2 )
    {
      LOBYTE(v21) = a3[4];
      if ( (_BYTE)v21 )
      {
        do
        {
          v22 = v12++;
          Pool2[v22] = v18 | a3[2 * v22 + 5];
          v21 = a3[4];
        }
        while ( v12 < v21 );
      }
      UnitString = BusApiBuildMIDIFunctionUnit(
                     a1,
                     v18 | (unsigned int)a3[3],
                     (unsigned __int8)v21,
                     v19,
                     (unsigned __int8)v21,
                     Pool2,
                     v24,
                     v13);
      ExFreePool(Pool2);
    }
  }
  return (unsigned int)UnitString;
}
