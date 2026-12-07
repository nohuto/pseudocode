/*
 * XREFs of ?ResetEdgyDataFrames@Edgy@@YAXPEBX@Z
 * Callers:
 *     EditionEdgyResetDataFrames
 * Callees:
 *     <none>
 */

void __fastcall Edgy::ResetEdgyDataFrames(Edgy *this, const void *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  if ( *(_QWORD *)(W32GetUserSessionState(this) + 20328)
    && *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v3) + 20328) + 5400LL) )
  {
    v5 = *(_QWORD *)(W32GetUserSessionState(v4) + 20328);
    if ( *(Edgy **)(*(_QWORD *)(v5 + 5400) + 224LL) == this )
    {
      v5 = *(_QWORD *)(W32GetUserSessionState(v5) + 20328);
      *(_QWORD *)(*(_QWORD *)(v5 + 5400) + 224LL) = 0LL;
    }
    v6 = *(_QWORD *)(W32GetUserSessionState(v5) + 20328);
    if ( *(Edgy **)(*(_QWORD *)(v6 + 5400) + 232LL) == this )
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v6) + 20328) + 5400LL) + 232LL) = 0LL;
    }
  }
}
