/*
 * XREFs of BusApiBuildFunctionUnit
 * Callers:
 *     BusApiBuildExtensionFunctionUnit
 *     BusApiBuildFeatureFunctionUnit
 *     BusApiBuildMIDIFunctionUnit
 *     BusApiBuildMixerFunctionUnit
 *     BusApiBuildProcessFunctionUnit
 *     BusApiBuildTerminalFunctionUnit
 *     USBParseSelectorUnit
 * Callees:
 *     <none>
 */

__int64 __fastcall BusApiBuildFunctionUnit(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        PCWSTR SourceString,
        unsigned int a9,
        _QWORD *a10)
{
  __int64 v10; // rsi
  unsigned int v14; // edi
  _DWORD *Pool2; // rax
  _DWORD *v16; // rbx
  __int64 i; // r8
  int v18; // eax
  __int64 v19; // rdx
  _QWORD *v20; // rax

  v10 = *(_QWORD *)(a1 + 16);
  v14 = -1073741670;
  *a10 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a9 + 12 * (a6 + 8LL), 'AbxE');
  v16 = Pool2;
  if ( Pool2 )
  {
    Pool2[4] = a2;
    Pool2[5] = a3;
    Pool2[6] = a4;
    Pool2[7] = a5;
    *((_QWORD *)Pool2 + 7) = Pool2 + 24;
    Pool2[8] = a6;
    if ( a7 )
    {
      for ( i = 0LL; (unsigned int)i < a6; *(_DWORD *)(*((_QWORD *)v16 + 7) + 4 * v19) = v18 )
      {
        v18 = *(_DWORD *)(a7 + 4 * i);
        v19 = 3 * i;
        i = (unsigned int)(i + 1);
      }
    }
    RtlInitUnicodeString((PUNICODE_STRING)(v16 + 10), SourceString);
    v20 = *(_QWORD **)(v10 + 88);
    *a10 = v16;
    if ( *v20 != v10 + 80 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v16 = v10 + 80;
    v14 = 0;
    *((_QWORD *)v16 + 1) = v20;
    *v20 = v16;
    *(_QWORD *)(v10 + 88) = v16;
  }
  return v14;
}
