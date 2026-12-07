/*
 * XREFs of PspInitializeProtectedProcessParameters
 * Callers:
 *     PspInitializeServerSiloDeferred
 *     PspInitPhase2
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall PspInitializeProtectedProcessParameters(__int64 a1)
{
  __int128 v2; // xmm1
  unsigned __int16 v3; // ax
  _WORD *Pool2; // rax
  char *v6; // rbx
  __int64 v7; // rdx
  char *v8; // rbx

  *(_OWORD *)(a1 + 968) = *(_OWORD *)(a1 + 1232);
  v2 = *(_OWORD *)(a1 + 1232);
  v3 = 2 * (*(_WORD *)(a1 + 1232) + 42);
  *(_WORD *)(a1 + 984) = v3;
  v3 += 2;
  *(_WORD *)(a1 + 986) = v3;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v3, 'lSsP');
  *(_QWORD *)(a1 + 992) = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)Pool2 = *(_QWORD *)L"Path=";
  Pool2[4] = aPath_0[4];
  v6 = (char *)(Pool2 + 5);
  memmove(Pool2 + 5, *(const void **)(a1 + 1240), *(unsigned __int16 *)(a1 + 1232));
  v7 = *(unsigned __int16 *)(a1 + 1232);
  *(_OWORD *)&v6[v7] = *(_OWORD *)L"\\System32";
  *(_WORD *)&v6[v7 + 16] = aSystem32[8];
  *(_WORD *)&v6[v7 + 18] = 0;
  *(_OWORD *)&v6[v7 + 20] = *(_OWORD *)L"SystemDrive=";
  *(_QWORD *)&v6[v7 + 36] = *(_QWORD *)L"ive=";
  *(_DWORD *)&v6[v7 + 44] = **((_DWORD **)&v2 + 1);
  *(_WORD *)&v6[v7 + 48] = 0;
  *(_OWORD *)&v6[v7 + 50] = *(_OWORD *)L"SystemRoot=";
  *(_DWORD *)&v6[v7 + 66] = *(_DWORD *)L"ot=";
  *(_WORD *)&v6[v7 + 70] = aSystemroot_9[10];
  v8 = &v6[v7];
  memmove(v8 + 72, *(const void **)(a1 + 1240), *(unsigned __int16 *)(a1 + 1232));
  *(_DWORD *)&v8[*(unsigned __int16 *)(a1 + 1232) + 72] = 0;
  return 0LL;
}
