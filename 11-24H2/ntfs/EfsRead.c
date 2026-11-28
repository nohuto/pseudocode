/*
 * XREFs of EfsRead @ 0x140031E50
 * Callers:
 *     <none>
 * Callees:
 *     EfsGenerateIV @ 0x140032020 (EfsGenerateIV.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 */

char __fastcall EfsRead(__int64 a1, _QWORD *a2, int a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 v6; // rsi
  char result; // al
  __int64 v9; // rsi
  __int64 v10; // rbp
  int v11; // eax
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]

  v4 = *a4;
  v6 = *a2;
  result = EfsGenerateIV(*a4, *a2, &v12);
  if ( a3 )
  {
    v9 = v6 - a1;
    v10 = ((unsigned int)(a3 - 1) >> 9) + 1;
    while ( 1 )
    {
      (*(void (__fastcall **)(LARGE_INTEGER *, __int64, __int64 *, __int64, int))(v4 + 8))(&Timeout, a1, &v12, v4, 512);
      v11 = *(_DWORD *)(v4 + 4);
      a1 += 512LL;
      if ( v11 != 26128 && v11 != 26126 && v11 != 536897040 && v11 != 1073767952 )
        break;
      result = 1;
      if ( *(_DWORD *)(v4 + 24) != 1 )
        goto LABEL_5;
      result = EfsGenerateIV(v4, v9 + a1, &v12);
LABEL_7:
      if ( !--v10 )
        return result;
    }
    result = 0;
LABEL_5:
    v12 += 512LL;
    if ( result )
      v13 += 512LL;
    goto LABEL_7;
  }
  return result;
}
