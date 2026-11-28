/*
 * XREFs of EfsWrite @ 0x140031F30
 * Callers:
 *     <none>
 * Callees:
 *     EfsGenerateIV @ 0x140032020 (EfsGenerateIV.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 */

char __fastcall EfsWrite(__int64 a1, __int64 a2, _QWORD *a3, int a4, _QWORD *a5)
{
  __int64 v5; // r14
  __int64 v9; // rbx
  char result; // al
  __int64 v11; // r15
  __int64 v12; // r14
  __int64 v13; // rsi
  int v14; // eax
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  __int64 v16; // [rsp+48h] [rbp-20h]

  v5 = *a3;
  v9 = *a5;
  result = EfsGenerateIV(*a5, *a3, &v15);
  if ( a4 )
  {
    v11 = a1 - a2;
    v12 = v5 - a2;
    v13 = ((unsigned int)(a4 - 1) >> 9) + 1;
    while ( 1 )
    {
      (*(void (__fastcall **)(LARGE_INTEGER *, __int64, __int64, __int64 *, __int64, int))(v9 + 16))(
        &Timeout,
        v11 + a2,
        a2,
        &v15,
        v9,
        512);
      v14 = *(_DWORD *)(v9 + 4);
      a2 += 512LL;
      if ( v14 != 26128 && v14 != 26126 && v14 != 536897040 && v14 != 1073767952 )
        break;
      result = 1;
      if ( *(_DWORD *)(v9 + 24) != 1 )
        goto LABEL_5;
      result = EfsGenerateIV(v9, v12 + a2, &v15);
LABEL_7:
      if ( !--v13 )
        return result;
    }
    result = 0;
LABEL_5:
    v15 += 512LL;
    if ( result )
      v16 += 512LL;
    goto LABEL_7;
  }
  return result;
}
