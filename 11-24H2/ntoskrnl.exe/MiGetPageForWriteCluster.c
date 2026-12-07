/*
 * XREFs of MiGetPageForWriteCluster
 * Callers:
 *     MiBuildReservationCluster
 * Callees:
 *     MiLockTransitionLeafPageEx
 *     MiReferencePageForModifiedWrite
 *     MiUnlockPage
 */

unsigned __int64 __fastcall MiGetPageForWriteCluster(
        __int64 a1,
        ULONG_PTR a2,
        unsigned __int64 a3,
        int *a4,
        _DWORD *a5)
{
  int v7; // esi
  __int64 v9; // rax
  __int64 v10; // rdi
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  unsigned __int8 v15; // dl
  unsigned __int8 v16[40]; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0;
  v16[0] = 0;
  *a5 = 1;
  v9 = MiLockTransitionLeafPageEx(a2, v16, 0);
  v10 = v9;
  if ( v9 )
  {
    if ( (*(_BYTE *)(v9 + 34) & 7) == 3
      && !(unsigned __int16)*(_DWORD *)(v9 + 32)
      && (*(_QWORD *)(v9 + 16) & 0xFFFFFFFFFC00FC1FuLL) == a3 )
    {
      v12 = a3;
      if ( qword_140E2DD00 && (a3 & 0x10) == 0 )
      {
        v12 = a3 & ~qword_140E2DD00;
      }
      v13 = v10;
      if ( !_bittest64(*(const signed __int64 **)(a1 + 8), HIDWORD(v12)) )
      {
        v14 = MiReferencePageForModifiedWrite(v10, 0);
        v15 = v16[0];
        *a5 = v14;
        MiUnlockPage(v10, v15);
        if ( *a5 )
        {
          goto LABEL_8;
        }
        return -1LL;
      }
    }
    else
    {
      v13 = v9;
    }
    MiUnlockPage(v13, v16[0]);
  }
  if ( (unsigned int)*a4 <= 0x1F )
  {
    if ( qword_140E2DD00 )
    {
      if ( (a3 & 0x10) == 0 )
      {
        a3 &= ~qword_140E2DD00;
      }
    }
    if ( !_bittest64(*(const signed __int64 **)(a1 + 8), HIDWORD(a3)) )
    {
      v10 = 48 * qword_140E374F8 - 0x220000000000LL;
      v7 = *a4 + 1;
LABEL_8:
      *a4 = v7;
      return 0xAAAAAAAAAAAAAAABuLL * ((v10 + 0x220000000000LL) >> 4);
    }
  }
  return -1LL;
}
