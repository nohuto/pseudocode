/*
 * XREFs of HUBDSM_GettingLanguageIdStringDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     HUBDTX_GetDescriptor
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDSM_GettingLanguageIdStringDescriptor(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  int Descriptor; // eax
  __int64 v5; // [rsp+28h] [rbp-20h]

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(void **)(v1 + 2032);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'd3HU');
  }
  *(_QWORD *)(v1 + 2032) = 0LL;
  Descriptor = HUBDTX_GetDescriptor(v1, v1 + 1740, 255, 3, 0, 0);
  if ( Descriptor < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v5) = Descriptor;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v1 + 8) + 1432LL),
        2u,
        5u,
        0x2Cu,
        &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids,
        v5);
    }
    HUBSM_AddEvent(v1 + 512, 4004);
  }
  return 1000LL;
}
