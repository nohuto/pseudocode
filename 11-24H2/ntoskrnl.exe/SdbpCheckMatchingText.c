/*
 * XREFs of SdbpCheckMatchingText
 * Callers:
 *     <none>
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     SdbpCheckMatchingTextEntry
 *     SdbpGetMatchingTextAttributes
 */

__int64 __fastcall SdbpCheckMatchingText(
        _DWORD *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v6; // esi
  __int64 v9; // rcx
  __int64 v10; // rdi
  int v12; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+54h] [rbp-1Ch] BYREF
  int v14; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+5Ch] [rbp-14h] BYREF
  void *v16; // [rsp+60h] [rbp-10h] BYREF
  const wchar_t *v17; // [rsp+68h] [rbp-8h] BYREF
  unsigned int v18; // [rsp+90h] [rbp+20h] BYREF

  v6 = 0;
  v18 = 0x2000;
  *a1 = 0;
  v15 = 0;
  v14 = 0;
  v17 = 0LL;
  v16 = 0LL;
  v13 = 0;
  v12 = 0;
  if ( (unsigned int)SdbpGetMatchingTextAttributes(a3, a5, &v17, &v16, &v13, &v12, (int *)&v18) )
  {
    v10 = a6;
    if ( (unsigned int)SdbpCheckMatchingTextEntry(a2, a6, v17, (__int64)v16, v13, v12, v18, &v15, &v14) )
    {
      v6 = 1;
      *(_DWORD *)(v10 + 80) |= v14;
      v9 = v15;
      *a1 = v15;
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingText", 2199LL, (__int64)"Failed to check MATCHING_TEXT entry");
    }
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingText", 2182LL, (__int64)"Failed to read MATCHING_TEXT entry");
  }
  if ( v16 )
  {
    AslFree(v9, v16);
  }
  return v6;
}
