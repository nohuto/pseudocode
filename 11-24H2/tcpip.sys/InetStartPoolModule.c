/*
 * XREFs of InetStartPoolModule
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList
 *     PplDestroyLookasideList
 *     WPP_SF_
 */

__int64 __fastcall InetStartPoolModule(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int i; // edi
  __int64 v4; // rsi
  _DWORD *LookasideList; // rax
  char **v6; // rbx
  ULONG v8; // [rsp+30h] [rbp-28h]

  for ( i = 0; ; ++i )
  {
    if ( i >= 3 )
    {
      InetStartedModules |= 2uLL;
      return 0LL;
    }
    v4 = i;
    v8 = *((_DWORD *)&CommonPools + 4 * i + 1);
    LookasideList = PplCreateLookasideList(
                      0LL,
                      0LL,
                      a3,
                      NonPagedPoolNx,
                      0,
                      *((unsigned __int8 *)&CommonPools + 16 * i),
                      v8,
                      0x400u,
                      v8);
    *((_QWORD *)&CommonPools + 2 * i + 1) = LookasideList;
    if ( !LookasideList )
    {
      break;
    }
  }
  if ( i )
  {
    v6 = (char **)&unk_140229DD8;
    do
    {
      PplDestroyLookasideList(*v6, *((_DWORD *)v6 - 1));
      v6 += 2;
      --v4;
    }
    while ( v4 );
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_f8b05492c4853e98da0ddec950931661_Traceguids);
  }
  return 3221225495LL;
}
