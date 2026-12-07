/*
 * XREFs of MiRemoveThreadFromEngineLists
 * Callers:
 *     MiBackgroundZeroNodePages
 *     MiInsertNewZeroThread
 * Callees:
 *     MiDecrementZeroEngineThread
 *     MiUnlinkZeroThreadFromActiveDomain
 */

void __fastcall MiRemoveThreadFromEngineLists(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  _QWORD *v4; // r9
  __int64 v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx

  v1 = a1[42];
  v3 = *(_QWORD *)(v1 + 176);
  MiUnlinkZeroThreadFromActiveDomain((__int64)a1);
  if ( a1[52] )
  {
    MiDecrementZeroEngineThread((__int64)a1);
    v5 = *v4;
    if ( *(_QWORD **)(*v4 + 8LL) == v4 )
    {
      v6 = (_QWORD *)v4[1];
      if ( (_QWORD *)*v6 == v4 )
      {
        *v6 = v5;
        *(_QWORD *)(v5 + 8) = v6;
        if ( !a1[41] )
        {
LABEL_7:
          --*(_DWORD *)(v1 + 4);
          return;
        }
        v7 = *(_QWORD **)(v3 + 120);
        if ( *v7 == v3 + 112 )
        {
          *v4 = v3 + 112;
          v4[1] = v7;
          *v7 = v4;
          *(_QWORD *)(v3 + 120) = v4;
          goto LABEL_7;
        }
      }
    }
    __fastfail(3u);
  }
}
