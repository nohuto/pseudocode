/*
 * XREFs of SkipWindowOnMonitor
 * Callers:
 *     ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 *     ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 *     _lambda_8e519a2256dcdf5e4b624ad02749eac7_::operator()
 * Callees:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 */

__int64 __fastcall SkipWindowOnMonitor(struct tagWND *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  __int64 *v4; // rsi
  struct tagMONITOR *v5; // rbp
  __int64 *i; // rdi

  v1 = *((_QWORD *)a1 + 3);
  v2 = 0;
  if ( v1 && *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) == 1 && *(_QWORD *)(v1 + 5432) )
  {
    v4 = (__int64 *)(v1 + 5456);
    v5 = _MonitorFromWindowInternal(a1, 0, 0);
    for ( i = *(__int64 **)(v1 + 5456); i != v4; i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 6) && _MonitorFromWindowInternal((struct tagWND *)i[2], 0, 0) == v5 )
      {
        return 1;
      }
    }
  }
  return v2;
}
