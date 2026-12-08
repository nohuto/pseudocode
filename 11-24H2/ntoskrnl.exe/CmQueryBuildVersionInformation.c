/*
 * XREFs of CmQueryBuildVersionInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     CmpQueryDowncastString
 *     memset_0
 */

__int64 __fastcall CmQueryBuildVersionInformation(
        PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX a1,
        int a2,
        char *a3,
        unsigned int a4,
        _DWORD *a5,
        __int64 a6)
{
  LOGICAL_PROCESSOR_RELATIONSHIP Relationship; // edi
  __int64 v8; // rbx

  if ( a2 == 4 && a4 >= 0x244 )
  {
    Relationship = a1->Relationship;
    if ( a1->Relationship >= (unsigned int)CmpLayerVersionCount )
    {
      *a5 = 0;
      return 2147483674LL;
    }
    else
    {
      v8 = CmpLayerVersions[Relationship];
      memset_0(a3, 0, a4);
      *(_WORD *)a3 = Relationship;
      *((_WORD *)a3 + 1) = CmpLayerVersionCount;
      *((_DWORD *)a3 + 1) = *(_DWORD *)v8;
      *((_DWORD *)a3 + 2) = *(_DWORD *)(v8 + 4);
      *((_DWORD *)a3 + 3) = *(_DWORD *)(v8 + 8);
      *((_DWORD *)a3 + 4) = *(_DWORD *)(v8 + 12);
      *((_DWORD *)a3 + 144) = *(_DWORD *)(v8 + 800);
      CmpQueryDowncastString(a3 + 20, 0x80u, (const UNICODE_STRING *)(v8 + 16));
      CmpQueryDowncastString(a3 + 148, 0x80u, (const UNICODE_STRING *)(v8 + 64));
      CmpQueryDowncastString(a3 + 276, 0x80u, (const UNICODE_STRING *)(v8 + 80));
      CmpQueryDowncastString(a3 + 404, 0x80u, (const UNICODE_STRING *)(v8 + 96));
      CmpQueryDowncastString(a3 + 532, 0x1Au, (const UNICODE_STRING *)(v8 + 32));
      CmpQueryDowncastString(a3 + 558, 0x10u, (const UNICODE_STRING *)(v8 + 48));
      *a5 = 580;
      return 0LL;
    }
  }
  else
  {
    *a5 = 0;
    return 3221225476LL;
  }
}
