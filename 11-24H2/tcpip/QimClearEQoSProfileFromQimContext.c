/*
 * XREFs of QimClearEQoSProfileFromQimContext @ 0x1400A7024
 * Callers:
 *     QimInspectBindEndpoint @ 0x14004CE60 (QimInspectBindEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x14004F430 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     IppInspectLocalDatagramsOut @ 0x1400571E0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     QimIsEndpointQoSContextEmpty @ 0x140136C40 (QimIsEndpointQoSContextEmpty.c)
 */

void __fastcall QimClearEQoSProfileFromQimContext(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = 0LL;
  if ( (unsigned __int8)QimIsEndpointQoSContextEmpty() )
  {
    ExFreePoolWithTag(*(PVOID *)(v2 + 24), 0x65535145u);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
