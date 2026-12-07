/*
 * XREFs of MiZeroPageMakeHot
 * Callers:
 *     MiBackgroundZeroLocalPages
 * Callees:
 *     __security_check_cookie
 *     MiAddPageToHeatList
 *     MiGetPfnPageSizeIndexUnsynchronized
 *     MiInitializePageHeatList
 *     MiIssuePageHeatList
 *     MiSetZeroPageThreadPriority
 */

char __fastcall MiZeroPageMakeHot(__int64 a1, unsigned __int64 a2, _QWORD *a3, unsigned __int64 a4)
{
  int PfnPageSizeIndexUnsynchronized; // eax
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v6; // r15
  int v7; // edi
  __int64 v8; // rbp
  unsigned __int64 v10; // r14
  __int64 v11; // r14
  int v13; // [rsp+20h] [rbp-58h] BYREF
  int v14; // [rsp+24h] [rbp-54h] BYREF
  __int128 v15; // [rsp+28h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h]

  v14 = 0;
  LOBYTE(PfnPageSizeIndexUnsynchronized) = 0;
  v13 = 0;
  CurrentThread = 0LL;
  v6 = *(unsigned int *)(a1 + 320);
  v7 = 0;
  v8 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  if ( *(_DWORD *)(a1 + 280) )
  {
    do
    {
      v10 = *(_QWORD *)(a1 + 8 * v8 + 24);
      LOBYTE(PfnPageSizeIndexUnsynchronized) = v10 & 0xC;
      if ( (v10 & 0xC) == 0xC )
      {
        ++dword_140EF52A4[v6];
        if ( !CurrentThread )
        {
          CurrentThread = KeGetCurrentThread();
          if ( CurrentThread->Priority )
          {
            v7 = 33;
          }
          else
          {
            v7 = MiSetZeroPageThreadPriority(a1, 1, 0);
          }
          MiInitializePageHeatList((__int64)&v15, 1, 1, 1);
        }
        v11 = (v10 >> 12) & 0x3FFFFFFFFFLL;
        PfnPageSizeIndexUnsynchronized = MiGetPfnPageSizeIndexUnsynchronized(48 * v11 - 0x220000000000LL, &v14, &v13);
        if ( (_DWORD)v6 == PfnPageSizeIndexUnsynchronized )
        {
          LOBYTE(PfnPageSizeIndexUnsynchronized) = MiAddPageToHeatList((unsigned int *)&v15, v11, v6);
        }
        else
        {
          ++dword_140EF52B4;
        }
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < *(_DWORD *)(a1 + 280) );
    if ( CurrentThread )
    {
      if ( DWORD1(v15) )
      {
        LOBYTE(PfnPageSizeIndexUnsynchronized) = MiIssuePageHeatList(&v15, a2, a3, a4);
      }
      if ( v7 != 33 )
      {
        LOBYTE(PfnPageSizeIndexUnsynchronized) = MiSetZeroPageThreadPriority(a1, v7, 0);
      }
    }
  }
  return PfnPageSizeIndexUnsynchronized;
}
