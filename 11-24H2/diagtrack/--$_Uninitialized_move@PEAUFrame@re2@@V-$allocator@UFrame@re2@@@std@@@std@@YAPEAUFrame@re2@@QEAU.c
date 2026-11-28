/*
 * XREFs of ??$_Uninitialized_move@PEAUFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@YAPEAUFrame@re2@@QEAU12@0PEAU12@AEAV?$allocator@UFrame@re2@@@0@@Z @ 0x1801B7F60
 * Callers:
 *     ??$_Emplace_reallocate@AEAPEAPEAVRegexp@re2@@AEAH@?$vector@UFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@AEAAPEAUFrame@re2@@QEAU23@AEAPEAPEAVRegexp@3@AEAH@Z @ 0x1801B7A60 (--$_Emplace_reallocate@AEAPEAPEAVRegexp@re2@@AEAH@-$vector@UFrame@re2@@V-$allocator@UFrame@re2@@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninitialized_move<re2::Frame *>(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r10
  char *v5; // r11
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rdx

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = (char *)a3 - a1;
    v6 = a1 + 24;
    do
    {
      v7 = *(_QWORD *)(v6 - 24);
      v6 += 48LL;
      *v3 = v7;
      v3 += 6;
      *(_DWORD *)&v5[v6 - 64] = *(_DWORD *)(v6 - 64);
      *(_DWORD *)&v5[v6 - 60] = *(_DWORD *)(v6 - 60);
      v8 = *(_QWORD *)(v6 - 56);
      v9 = *(_QWORD *)(v6 - 40);
      v10 = *(_QWORD *)(v6 - 48);
      *(_QWORD *)(v6 - 40) = 0LL;
      *(_QWORD *)(v6 - 48) = 0LL;
      *(_QWORD *)(v6 - 56) = 0LL;
      *(_QWORD *)&v5[v6 - 56] = v8;
      *(_QWORD *)&v5[v6 - 48] = v10;
      *(_QWORD *)&v5[v6 - 40] = v9;
      *(_DWORD *)&v5[v6 - 32] = *(_DWORD *)(v6 - 32);
    }
    while ( v6 - 24 != a2 );
  }
  return v3;
}
