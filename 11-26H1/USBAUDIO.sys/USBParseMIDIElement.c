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
  unsigned int v3; // eax
  __int64 v7; // r8
  unsigned __int64 v8; // r9
  unsigned __int8 *v9; // r10
  __int64 v10; // rdx
  unsigned __int64 v11; // r11
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  int v14; // esi
  __int64 v15; // rdx
  int UnitString; // edi
  int v17; // ebp
  _DWORD *Pool2; // r14
  unsigned int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  const WCHAR *v23; // [rsp+40h] [rbp-48h] BYREF
  int v24; // [rsp+48h] [rbp-40h]

  v3 = *a3;
  if ( (unsigned __int8)v3 < 5u
    || (v7 = a3[4], v8 = v3, v3 < (unsigned __int64)(2 * v7 + 5))
    || (v9 = &a3[2 * v7],
        v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL) + 40LL),
        v11 = v10 + *(unsigned __int16 *)(v10 + 2),
        (unsigned __int64)(v9 + 5) > v11) )
  {
    LODWORD(v23) = 53865905;
    goto LABEL_17;
  }
  v23 = 0LL;
  if ( v3 < (unsigned __int64)(2 * v7 + 9)
    || (v12 = v9[8], v13 = v12 + 2 * (v7 + 5), v8 < v13)
    || (unsigned __int64)&a3[v13] > v11 )
  {
    LODWORD(v23) = 53864217;
LABEL_17:
    HIDWORD(v23) = 1;
    v24 = -1073741438;
    RtlLogUnexpectedCodepath((__int64)&v23);
    return 3221225858LL;
  }
  v14 = 0;
  LODWORD(v15) = v9[8];
  if ( (_BYTE)v12 )
  {
    do
    {
      v15 = (unsigned int)(v15 - 1);
      v14 = v9[v15 + 9] | (v14 << 8);
    }
    while ( (_DWORD)v15 );
  }
  UnitString = USBParseGetUnitString(a1, a3, &v23);
  if ( UnitString >= 0 )
  {
    v17 = *(unsigned __int8 *)(a2 + 2);
    UnitString = -1073741670;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * a3[4], 'AbxE');
    if ( Pool2 )
    {
      LOBYTE(v19) = a3[4];
      v20 = (unsigned int)(v17 << 8);
      v21 = 0LL;
      if ( (_BYTE)v19 )
      {
        do
        {
          Pool2[v21] = v20 | a3[2 * v21 + 5];
          v21 = (unsigned int)(v21 + 1);
          v19 = a3[4];
        }
        while ( (unsigned int)v21 < v19 );
      }
      UnitString = BusApiBuildMIDIFunctionUnit(
                     a1,
                     (unsigned int)v20 | a3[3],
                     (unsigned __int8)v19,
                     v20,
                     (unsigned __int8)v19,
                     (__int64)Pool2,
                     v23,
                     v14);
      ExFreePool(Pool2);
    }
  }
  return (unsigned int)UnitString;
}
