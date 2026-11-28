/*
 * XREFs of QimIsEndpointQoSContextEmpty @ 0x140136C40
 * Callers:
 *     QimClearEQoSProfileFromQimContext @ 0x1400A7024 (QimClearEQoSProfileFromQimContext.c)
 *     QimInspectAssociateQoS @ 0x14011B9F4 (QimInspectAssociateQoS.c)
 * Callees:
 *     <none>
 */

bool __fastcall QimIsEndpointQoSContextEmpty(__int64 a1)
{
  _QWORD *v1; // rdx
  __int64 v2; // r8

  v1 = *(_QWORD **)(a1 + 24);
  if ( !*v1 )
  {
    v2 = v1[1];
    if ( (*(_DWORD *)(a1 + 16) & 0x20) != 0 )
      return v2 == 0;
    if ( !v2 && !v1[2] )
      return 1;
  }
  return 0;
}
