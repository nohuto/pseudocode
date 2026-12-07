/*
 * XREFs of PopWriteSecurePages
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     HvlIterateSecurePagesForHibernation
 *     KeBugCheckEx
 *     PopWriteHiberPages
 */

__int64 __fastcall PopWriteSecurePages(ULONG_PTR BugCheckParameter3)
{
  unsigned int v1; // edx
  int v3; // eax
  int v4; // esi
  void *v5; // rdi
  __int64 v6; // rsi
  int v7; // eax
  ULONG_PTR v9; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+38h] [rbp-10h]
  int v11; // [rsp+3Ch] [rbp-Ch]
  int v12; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(BugCheckParameter3 + 32);
  v3 = *(_DWORD *)(BugCheckParameter3 + 168);
  v4 = *(_DWORD *)(BugCheckParameter3 + 280) + 2;
  v5 = *(void **)(BugCheckParameter3 + 160);
  v11 = 0;
  ++*(_DWORD *)(BugCheckParameter3 + 284);
  v6 = (((v1 >> 3) + 4095) >> 12) + v4;
  v9 = BugCheckParameter3;
  v10 = 0;
  v12 = v3 << 12;
  v7 = HvlIterateSecurePagesForHibernation(BugCheckParameter3, (__int64)&v9, v5, (unsigned int *)&v12);
  if ( v7 < 0 )
  {
    KeBugCheckEx(0xA0u, 0x10DuLL, 0xAuLL, BugCheckParameter3, v7);
  }
  return PopWriteHiberPages(BugCheckParameter3, (__int64)v5, 1uLL, v6);
}
