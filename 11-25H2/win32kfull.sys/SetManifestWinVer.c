/*
 * XREFs of SetManifestWinVer
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SbGetProcessSwitchContext
 */

__int64 SetManifestWinVer()
{
  struct tagTHREADINFO *v0; // rbx
  __int64 *v1; // rcx
  __int64 v2; // rcx
  __int64 ProcessSwitchContext; // rax
  _QWORD *v4; // r9
  int v5; // edx
  unsigned int i; // ecx
  __int64 v7; // r10
  __int64 v8; // r8
  __int64 result; // rax
  unsigned __int16 v10; // [rsp+20h] [rbp-28h]
  char *v11; // [rsp+50h] [rbp+8h]
  __int64 ProcessWow64Process; // [rsp+58h] [rbp+10h]

  v0 = PtiCurrent();
  v10 = -26368;
  v1 = (__int64 *)*((_QWORD *)v0 + 58);
  if ( v1 )
  {
    v11 = 0LL;
    ProcessWow64Process = PsGetProcessWow64Process(*v1);
    v2 = ProcessWow64Process
       ? *(unsigned int *)(ProcessWow64Process + 488)
       : *(_QWORD *)(PsGetProcessPeb(**((_QWORD **)v0 + 58)) + 728);
    ProcessSwitchContext = SbGetProcessSwitchContext(v2);
    if ( ProcessSwitchContext )
    {
      v4 = (_QWORD *)(ProcessSwitchContext + 48);
      v5 = 0;
      if ( ProcessSwitchContext != -48 )
      {
        v11 = 0LL;
        for ( i = 0; i < 5; ++i )
        {
          v7 = 32LL * i;
          v8 = *v4 - *(_QWORD *)((char *)&SbSupportedOsList + v7 + 4);
          if ( *v4 == *(_QWORD *)((char *)&SbSupportedOsList + v7 + 4) )
          {
            v8 = *(_QWORD *)(ProcessSwitchContext + 56) - *(_QWORD *)((char *)&SbSupportedOsList + v7 + 12);
          }
          if ( !v8 )
          {
            v5 = 1;
            v11 = (char *)&SbSupportedOsList + v7;
            break;
          }
        }
      }
      if ( v5 )
      {
        v10 = *((_WORD *)v11 + 11) | (*((_WORD *)v11 + 10) << 8);
      }
    }
  }
  result = v10;
  *((_DWORD *)v0 + 171) = v10;
  return result;
}
