/*
 * XREFs of ?GetElapsedTimeInMs@TestExpirationTimer@details@tip2@@QEBAI_J0I@Z @ 0x1800E6180
 * Callers:
 *     TestReport @ 0x180120F50 (TestReport.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tip2::details::TestExpirationTimer::GetElapsedTimeInMs(
        tip2::details::TestExpirationTimer *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v4; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // rdx
  unsigned int v11; // edx
  __int64 v12; // rax
  int v13; // edx

  v4 = 0LL;
  if ( a2 <= a3 )
    v4 = a3 - a2;
  v6 = *((_QWORD *)tip2::details::g_ptestExpirationTimer + 4);
  v7 = v4 / *((_QWORD *)tip2::details::g_ptestExpirationTimer + 5);
  if ( !v6 )
    goto LABEL_7;
  v8 = 0LL;
  if ( a3 >= v6 )
    v8 = a3 - v6;
  v9 = *((_DWORD *)tip2::details::g_ptestExpirationTimer + 1);
  v10 = v8 / *((_QWORD *)tip2::details::g_ptestExpirationTimer + 5)
      + *(unsigned int *)tip2::details::g_ptestExpirationTimer;
  if ( v10 > v9 + (v9 >> 2) )
    v11 = v10 - v9;
  else
LABEL_7:
    v11 = *(_DWORD *)tip2::details::g_ptestExpirationTimer;
  v12 = v7 - v11;
  if ( v11 >= v7 )
    v12 = v7;
  v13 = v12;
  if ( a4 < v12 )
    v13 = a4;
  return (unsigned int)(v12 - v13);
}
