/*
 * XREFs of WmipDoDisableRequest
 * Callers:
 *     WmipDisableCollectionForRemovedGuid
 *     WmipEnableCollectionForNewGuid
 *     WmipSendDisableRequest
 * Callees:
 *     WmipReleaseCollectionEnabled
 *     WmipSendEnableDisableRequest
 */

__int64 __fastcall WmipDoDisableRequest(__int64 a1, char a2, int a3)
{
  unsigned __int8 v5; // bp
  int *v6; // r14
  unsigned int v7; // r15d
  int v8; // eax

  v5 = a2 != 0 ? 5 : 7;
  do
  {
    v6 = (int *)(a1 + 88);
    v7 = WmipSendEnableDisableRequest(v5, a1, a2);
    if ( a2 )
    {
      v8 = *v6;
    }
    else
    {
      v8 = *(_DWORD *)(a1 + 92);
    }
    if ( !v8 )
    {
      break;
    }
    v7 = WmipSendEnableDisableRequest(a2 != 0 ? 4 : 6, a1, a2);
    if ( !a2 )
    {
      v6 = (int *)(a1 + 92);
    }
  }
  while ( !*v6 );
  *(_DWORD *)(a1 + 16) &= ~a3;
  if ( !a2 )
  {
    WmipReleaseCollectionEnabled(a1);
  }
  return v7;
}
