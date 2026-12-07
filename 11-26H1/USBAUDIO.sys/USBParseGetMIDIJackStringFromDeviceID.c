/*
 * XREFs of USBParseGetMIDIJackStringFromDeviceID
 * Callers:
 *     USBParseMIDIInJack
 *     USBParseMIDIOutJack
 * Callees:
 *     memmove
 *     USBHwAllocateAndBag
 */

__int64 __fastcall USBParseGetMIDIJackStringFromDeviceID(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // rbp
  int v6; // edx
  int v7; // ebx
  _WORD *v8; // rsi
  __int64 v9; // r8
  int v10; // eax
  int v11; // edx
  void *v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v13 = 0LL;
  *a3 = 0LL;
  if ( *(_QWORD *)(v3 + 24) && (v6 = *(_DWORD *)(v3 + 32), (unsigned int)(v6 - 1) <= 0x7E) && a2 < 0x64 )
  {
    v7 = USBHwAllocateAndBag(&v13, 2 * v6 + 10, POOL_FLAG_PAGED, *(void **)(a1 + 8));
    if ( v7 >= 0 )
    {
      v8 = v13;
      memmove(v13, *(const void **)(v3 + 24), 2LL * *(unsigned int *)(v3 + 32));
      v9 = *(unsigned int *)(v3 + 32);
      v8[(unsigned int)(v9 - 1)] = 32;
      v8[v9] = 91;
      if ( a2 <= 0xA )
      {
        v8[(unsigned int)(v9 + 1)] = a2 + 48;
        v10 = 2;
        v11 = 3;
      }
      else
      {
        v8[(unsigned int)(v9 + 1)] = a2 / 0xA + 48;
        v8[(unsigned int)(v9 + 2)] = a2 % 0xA + 48;
        v10 = 3;
        v11 = 4;
      }
      *a3 = v8;
      v8[(unsigned int)(v9 + v10)] = 93;
      v8[(unsigned int)(v9 + v11)] = 0;
    }
  }
  else
  {
    return (unsigned int)-1073741668;
  }
  return (unsigned int)v7;
}
