/*
 * XREFs of UpdateDirtyVisRgnTrackers
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CVisRgnTrackerProp@@QEAAXXZ
 */

void __fastcall UpdateDirtyVisRgnTrackers(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *i; // rdi
  CVisRgnTrackerProp *v3; // rcx

  v1 = W32GetUserSessionState(a1) + 20856;
  for ( i = *(_QWORD **)v1; i != (_QWORD *)v1; i = (_QWORD *)*i )
  {
    if ( i )
    {
      v3 = (CVisRgnTrackerProp *)(i - 3);
    }
    else
    {
      v3 = 0LL;
    }
    CVisRgnTrackerProp::Update(v3);
  }
  *(_QWORD *)v1 = v1;
  *(_QWORD *)(v1 + 8) = v1;
}
