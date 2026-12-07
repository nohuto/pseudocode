/*
 * XREFs of ?MarkDirty@CVisRgnTrackerProp@@QEAAXXZ
 * Callers:
 *     DirtyVisRgnTrackers
 *     zzzComposeDesktop
 * Callees:
 *     <none>
 */

void __fastcall CVisRgnTrackerProp::MarkDirty(CVisRgnTrackerProp *this)
{
  unsigned __int64 v1; // rax
  __int128 v2; // rcx
  _QWORD *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx

  if ( !*((_BYTE *)this + 73) )
  {
    v1 = (unsigned __int64)this + 24;
    *((_BYTE *)this + 73) = 1;
    v2 = -(__int128)(unsigned __int64)this;
    v3 = (_QWORD *)(v1 & *((_QWORD *)&v2 + 1));
    v4 = W32GetUserSessionState(v2) + 20856;
    v5 = *(_QWORD *)v4;
    if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 )
    {
      __fastfail(3u);
    }
    *v3 = v5;
    v3[1] = v4;
    *(_QWORD *)(v5 + 8) = v3;
    *(_QWORD *)v4 = v3;
  }
}
