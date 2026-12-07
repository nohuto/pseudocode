/*
 * XREFs of EnableDisableCMOSRegions
 * Callers:
 *     ACPITableLoad
 *     EnableDisableCMOSRegions
 * Callees:
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetFirstChild
 *     AMLIGetNamedChild
 *     AMLIIsNamedChildPresent
 *     AMLIIterateSiblingsNext
 *     EnableDisableCMOSRegions
 *     memset
 */

__int64 __fastcall EnableDisableCMOSRegions(__int64 *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 **i; // rbx
  __int16 v5; // ax
  __int64 v7; // rax
  __int64 *v8; // rbp
  int v9; // r14d
  int v10; // eax
  _QWORD v11[10]; // [rsp+30h] [rbp-68h] BYREF

  v2 = 0;
  for ( i = (__int64 **)AMLIGetFirstChild(a1); i; i = (__int64 **)AMLIIterateSiblingsNext(i) )
  {
    v5 = *((_WORD *)*i + 33);
    if ( v5 == 6 )
    {
      LOBYTE(v3) = 1;
      v10 = EnableDisableCMOSRegions(i, v3);
      if ( v10 < 0 )
      {
        v2 = v10;
      }
    }
    else if ( v5 == 10 )
    {
      v7 = (*i)[12];
      if ( v7 )
      {
        if ( *(_BYTE *)(v7 + 12) == 5 && AMLIIsNamedChildPresent(a1, 1145653343) )
        {
          v8 = AMLIGetNamedChild(a1, 1195725407);
          if ( v8 )
          {
            memset(v11, 0, sizeof(v11));
            WORD1(v11[0]) = 1;
            v11[2] = 5LL;
            WORD1(v11[5]) = 1;
            v11[7] = 1LL;
            v9 = AMLIAsyncEvalObject(v8, 0LL, 2, (__int64)v11, 0LL, 0LL);
            AMLIDereferenceHandleEx((volatile signed __int32 *)v8);
            if ( v9 < 0 )
            {
              v2 = v9;
            }
          }
        }
      }
    }
  }
  return v2;
}
