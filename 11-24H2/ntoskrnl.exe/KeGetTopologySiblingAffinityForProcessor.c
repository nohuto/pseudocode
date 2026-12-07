/*
 * XREFs of KeGetTopologySiblingAffinityForProcessor
 * Callers:
 *     KeQueryLogicalProcessorRelationship
 *     PpmHeteroHgsDetectContainmentPresence
 *     PpmParkComputeUnparkMaskEx
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     Feature_PpmParkEx__private_IsEnabledNoReportingNoInline
 */

void __fastcall KeGetTopologySiblingAffinityForProcessor(__int64 a1, int a2, struct _KAFFINITY_EX *a3)
{
  int v5; // edx
  __int64 v6; // rax
  int v7; // edx
  int v8; // edx

  v5 = a2 - 2;
  if ( v5 )
  {
    v7 = v5 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 || !(unsigned int)Feature_PpmParkEx__private_IsEnabledNoReportingNoInline() )
        {
          __fastfail(5u);
        }
        v6 = 47424LL;
      }
      else
      {
        v6 = 35856LL;
      }
    }
    else
    {
      v6 = 40128LL;
    }
  }
  else
  {
    v6 = 40720LL;
  }
  KiCopyAffinityEx(a3, a3->Size, (struct _KAFFINITY_EX *)(a1 + v6));
}
