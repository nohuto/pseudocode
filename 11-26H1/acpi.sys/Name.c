/*
 * XREFs of Name
 * Callers:
 *     <none>
 * Callees:
 *     CreateNameSpaceObject
 */

__int64 __fastcall Name(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  unsigned int NameSpaceObject; // r8d
  __int64 v5; // rax
  __int64 v6; // rdx

  v2 = (__int64 *)(a2 + 64);
  NameSpaceObject = CreateNameSpaceObject(
                      *(void **)(a1 + 320),
                      *(unsigned __int8 **)(*(_QWORD *)(a2 + 80) + 32LL),
                      *(_QWORD *)(a1 + 80),
                      *(_EX_RUNDOWN_REF **)(a1 + 88),
                      (__int64 *)(a2 + 64),
                      0);
  if ( NameSpaceObject )
  {
    if ( NameSpaceObject == -1073741771 && g_SimulatorCallbackObject )
    {
      return 0;
    }
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 80);
    v6 = *v2;
    if ( *v2 != v5 - 24 )
    {
      *(_OWORD *)(v6 + 64) = *(_OWORD *)(v5 + 40);
      *(_OWORD *)(v6 + 80) = *(_OWORD *)(v5 + 56);
      *(_QWORD *)(v6 + 96) = *(_QWORD *)(v5 + 72);
      *(_OWORD *)(v5 + 40) = 0LL;
      *(_OWORD *)(v5 + 56) = 0LL;
      *(_QWORD *)(v5 + 72) = 0LL;
    }
  }
  return NameSpaceObject;
}
