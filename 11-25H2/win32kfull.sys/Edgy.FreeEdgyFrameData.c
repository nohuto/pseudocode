/*
 * XREFs of ?FreeEdgyFrameData@Edgy@@YAXPEAUtagEDGY_DATA@@@Z
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     <none>
 */

void __fastcall Edgy::FreeEdgyFrameData(Edgy *this, struct tagEDGY_DATA *a2)
{
  __int64 v2; // rbx
  _QWORD *v4; // rbx
  _QWORD *v5; // rdi
  _QWORD *v6; // rax
  __int64 UserSessionState; // rax

  v2 = *((_QWORD *)this + 36);
  if ( v2 )
  {
    v4 = (_QWORD *)(v2 + 1288);
    while ( (_QWORD *)*v4 != v4 )
    {
      v5 = (_QWORD *)v4[1];
      if ( (_QWORD *)*v5 != v4 || (v6 = (_QWORD *)v5[1], (_QWORD *)*v6 != v5) )
      {
        __fastfail(3u);
      }
      v4[1] = v6;
      *v6 = v4;
      v5[1] = v5;
      *v5 = v5;
      UserSessionState = W32GetUserSessionState(this, a2);
      CTouchProcessor::UnreferenceUndispatchedFrame(*(_QWORD *)(UserSessionState + 3256), (__int64)v5);
    }
    *((_QWORD *)this + 36) = 0LL;
    *((_DWORD *)this + 4) = 0;
  }
}
