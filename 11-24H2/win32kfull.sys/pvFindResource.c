/*
 * XREFs of ?pvFindResource@@YAPEAXPEAX0HHPEAK@Z
 * Callers:
 *     ?LOADSTRING@@YAHPEAXIPEAGH@Z
 *     cParseFontResources
 *     EngFindResource
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall pvFindResource(void *a1, unsigned __int64 a2, int a3, int a4, unsigned int *a5)
{
  unsigned int v6; // ecx
  unsigned __int64 v8; // [rsp+50h] [rbp-18h] BYREF
  ULONG_PTR v9; // [rsp+78h] [rbp+10h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  if ( LdrResFindResource(a1, (PCWSTR)a4, (PCWSTR)a3, 0LL, (PVOID *)&v8, &v9, 0LL, 0LL, 0) >= 0 )
  {
    v6 = -1;
    if ( v9 <= 0xFFFFFFFF )
    {
      v6 = v9;
    }
    *a5 = v6;
  }
  return v8 & -(__int64)(v8 < a2);
}
